// Unit:      unsorted/fn_005662EC.cpp
// Functions: 0x005662ec to 0x0056691f, 4 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   game-release (harness/units.json)

#include "Switch/Switch.h"
#include "unsorted/fn_005430ad_owner.h"
#include "unsorted/fn_005596e9_owner.h"
#include "unsorted/fn_0056682f_owner.h"
#include "unsorted/nAsyncDatabaseProcedure__tAsyncDatabase.h"
#include "unsorted/nStoredProcedureArguments__tGetCharactersRequest.h"
#include "unsorted/nSwitch__tAddress.h"

#include "Common/DataStore/DataStoreInput.h"
#include "Common/Settings.h"
#include "unsorted/tMetaMapHex.h"
#include "unsorted/tMetaMapDesc.h"
#include "unsorted/tNotifierAgent.h"
#include "unsorted/tAddressMgr.h"
#include "unsorted/fn_00565382_Vec.h"
#include "unsorted/fn_0054b3b5_Vec.h"
#include "unsorted/fn_00556583_owner.h"
#include "unsorted/nStoredProcedureArguments__tCauseTurnBreak.h"

tSettings* fn_005d481f();

// MATCH-ONLY: these vector destructors are out of line in the original,
// as in the map description query at 0x0056517a.
template<> inline std::vector< tMetaMapHex >::~vector()
{
	( (fn_0054b3b5_Vec*)this )->fn_0054b3b5();
}

template<> inline std::vector< tMetaMapDesc >::~vector()
{
	( (fn_00565382_Vec*)this )->fn_00565382();
}
using nAsyncDatabaseProcedure::tMoveRequest;
// FUNCTION: STARFLEETOP 0x005662ec
// HYPOTHESIS: validate the character and map, then use the mean cost of
// the two hexes to schedule the move. The reply waits when a turn break is requested.
void tMoveRequest::fn_005662ec( const nDataStore::tBuffer* pBuffer )
{
	nDataStore::tInput input( pBuffer );
	input >> m_48;
	fn_00719050();

	m_8c = false;
	m_88 = 0;
	m_1f0 = 0;
	long turnBreak = 0;
	// MATCH-ONLY: the request ID and hex use the same getters as the reply at 0x00566837.
	if( !( (const nDatabase::tID&)( (nStoredProcedureArguments::tGetCharactersRequest&)m_48 ).fn_0055e877() ).IsValid() )
		m_88 = 3;
	if( m_88 == 0 )
	{
		std::vector<nDatabase::tID> ids;
		std::vector<tServCharacter> characters;
		ids.push_back( (const nDatabase::tID&)( (nStoredProcedureArguments::tGetCharactersRequest&)m_48 ).fn_0055e877() );
		fpAsyncDatabase->vfunction3( ids, &characters, 0 );
		if( characters.size() == 1 )
		{
			m_8c = true;
			m_90 = characters[0];
		}
		else if( characters.size() == 0 )
			m_88 = 3;
		else
			m_88 = 1;
	}

	if( m_88 == 0 && m_90.fn_00543445() )
		m_88 = 4;
	if( m_88 == 0 && ( (fn_005430ad_owner&)m_90 ).fn_0054313e() )
		m_88 = 5;
	if( m_88 == 0 && ( (fn_005430ad_owner&)m_90 ).fn_005434b1().fn_005b69e9(
		*(const tHexPoint*)( (fn_005596e9_owner&)m_48 ).fn_005596e9() ) )
		m_88 = 6;
	if( m_88 == 0 )
	{
		std::vector<tMetaMapDesc> descs;
		fpAsyncDatabase->vfunction18( &descs, 1 );
		if( descs.size() == 1 )
		{
			long radius;
			fn_005d481f()->GetValue( "MetaMap/Movement/Radius", &radius );
			if( !( (fn_005430ad_owner&)m_90 ).fn_005434b1().fn_005b6a8b(
				*(const tHexPoint*)( (fn_005596e9_owner&)m_48 ).fn_005596e9(),
				(int)descs[0].m_48, descs[0].m_4c, radius ) )
				m_88 = 6;
		}
		else
			m_88 = 1;
	}
	if( m_88 == 0 )
	{
		std::vector<tMetaMapHex> hexes;
		fpAsyncDatabase->vfunction13( ( (fn_005430ad_owner&)m_90 ).fn_005434b1(), &hexes, 1 );
		fpAsyncDatabase->vfunction13( *(const tHexPoint*)( (fn_005596e9_owner&)m_48 ).fn_005596e9(), &hexes, 1 );
		if( hexes.size() == 2 )
		{
			long delay;
			fn_005d481f()->GetValue( "MetaMap/Movement/MovementDelayInMilliseconds", &delay );
			delay = (long)( ( hexes[0].fn_0053a46f() + hexes[1].fn_0053a46f() ) * delay * 0.5 );
			m_1f0 = delay / 1000 + ( (fn_00556583_owner&)m_48 ).fn_00556583();
			( (fn_005430ad_owner&)m_90 ).fn_00543aa4( m_1f0 );
			( (fn_005430ad_owner&)m_90 ).fn_00543ab1( *(const tHexPoint*)( (fn_005596e9_owner&)m_48 ).fn_005596e9() );
			m_8c = false;
			fpAsyncDatabase->vfunction42( m_90 );

			tNotifierAgent agent;
			agent.fn_005cbb5b( m_90.GetID() );
			fn_005d481f()->GetValue( "MetaMap/General/CauseTurnBreakOnMove", &turnBreak );
			if( turnBreak )
			{
				nStoredProcedureArguments::tCauseTurnBreak request( fn_00719490(), fn_00719580( 48 ) );
				field_1c->fn_00714020( tAddressMgr::Instance()->GetClockRelayAddress().Get(), 4, &request );
			}
		}
		else
			m_88 = 1;
	}
	if( !turnBreak )
		( (fn_0056682f_owner*)this )->fn_00566837();
}

// FUNCTION: STARFLEETOP 0x0056682f
int fn_0056682f_owner::fn_0056682f(int a1)
{
	return fn_00566837();
}

// HYPOTHESIS: ends the move: hands the character to the database when the flag is set, and
// answers the request with its identifier, its position and the character's string.
// MATCH-ONLY: the caller above returns this function's result, but the body sets none. The casts
// reach the request's getters and the character's under the names 0x0055e877, 0x005596e9 and
// 0x005433a7 have; the reference makes the calls on the request go through its vftable.
#pragma warning( disable : 4716 )
// FUNCTION: STARFLEETOP 0x00566837
int fn_0056682f_owner::fn_00566837()
{
	fn_00719050();
	if( m_8c )
		fpAsyncDatabase->vfunction58( &m_90 );

	nStoredProcedureArguments::tMetaMapMoveRequest::tMetaMapMoveResponse response(
		(const nDatabase::tID&)( (nStoredProcedureArguments::tGetCharactersRequest&)m_48 ).fn_0055e877(),
		*(const tHexPoint*)( (fn_005596e9_owner&)m_48 ).fn_005596e9(),
		m_1f0,
		( (fn_005430ad_owner&)m_90 ).fn_005433a7() );
	int32& result = m_88;
	if( result == 0 )
		result = 2;
	response.fn_00716310( result );
	nSwitch::tRequestWithResponse& request = m_48;
	field_1c->fn_00714020( request.vfunction8().Get(), request.vfunction9(), &response );
}
#pragma warning( default : 4716 )

// The smart pointer's constructor from a pointer, kept out of line.
// MATCH-ONLY: the template is defined here because SmartPtr.h only declares it.
// FUNCTION: STARFLEETOP 0x0056691f
template <class tnPtr >
inline tSmartPtr<tnPtr>::tSmartPtr( tnPtr* pObject ) :
	tConstSmartPtr<tnPtr>( pObject )
{
}

// MATCH-ONLY: never called; makes VC6 emit the constructor above.
#pragma inline_depth( 0 )
void fn_0056691f_use( nSwitch::tAddress* address )
{
	tSmartPtr<nSwitch::tAddress> pointer( address );
}
#pragma inline_depth()
