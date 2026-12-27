//	AsyncEconomyProcedures_TurnBreakProcedure.cpp
#define PERFORMANCECOUNTER_NO_CONSTRUCTOR_BODY  // MATCH-ONLY: see below
#include <stdlib.h>
#include "Switch/AsyncProcedure.h"
#include "Common/DataStore/DataStoreInput.h"
#include "Switch/Switch.h"
#include "unsorted/c_00546027.h"
#include "unsorted/nSwitch__tRequestWithResponse.h"
#include "unsorted/nSwitch__tResponse.h"
#include "unsorted/tCurrentTime.h"
#include "Common/Settings.h"
#include "Common/Database/DatabaseID.h"
#include "Meta/MetaDatabase/StoredProcedures/ShipProcedures/SellShipRequest.h"
#include "unsorted/nStoredProcedureArguments__tEconomicStatusRequest.h"
#include "Common/Thread/ThreadPool.h"
// MATCH-ONLY: tAsyncProcedure::fn_00719490 is folded with tThreadPool::GetThreadCount (0x00719490), the
// name the SDK library gives the address; the casts below reach the body under it.
#line 15
// tEmpireEconomicStatus is in unsorted/tEmpireEconomicStatus.h and tEconomicStatusRequest in
// unsorted/nStoredProcedureArguments__tEconomicStatusRequest.h; empty lines keep the line numbers.
// No timer is constructed here. The inlined tPerformanceCounter constructor
// and the validation in fn_005a79c7 together make VC6 stop without a diagnostic.
#undef PERFORMANCECOUNTER_NO_CONSTRUCTOR_BODY
























	// tTurnAnnouncement is in unsorted/nStoredProcedureArguments__tTurnAnnouncement.h and
	// tTurnBreak in AsyncEconomyProcedures_TurnBreakProcedure.h; empty lines keep the line numbers.









#include "Meta/Servers/Economy/AsyncEconomyProcedures/nStoredProcedureArguments__tCloseBidsRequest.h"
#include "Meta/Servers/Economy/AsyncEconomyProcedures/nStoredProcedureArguments__tScrapShipsRequest.h"
#include "Meta/Servers/Economy/AsyncEconomyProcedures/nStoredProcedureArguments__tScrapShipsRequest__tScrapShipsResponse.h"
#include "Meta/Servers/Economy/AsyncEconomyProcedures/nStoredProcedureArguments__tGetNumLoggedOnCharactersRequest.h"
// The requests are in the headers above, each named after its class; empty lines keep the line
// numbers.



















































// HYPOTHESIS: fn_005d481f returns the server settings; name not known.
tSettings* fn_005d481f();

#include "Meta/Servers/Economy/AsyncEconomyProcedures/tEconomyRelayS.h"
// The class is in tEconomyRelayS.h; empty lines keep the line numbers.













#include "Meta/Servers/Economy/AsyncEconomyProcedures/AsyncEconomyProcedures_TurnBreakProcedure.h"

































#include "Common/Exceptions/Validate.h"
#include "Common/Log/LogStream.h"
#include "unsorted/fn_005a2b4a_owner.h"
#include "unsorted/fn_005a8a34_owner.h"
#include "unsorted/fn_00556583_owner.h"
#include "unsorted/nStoredProcedureArguments__tCreateShipsRequest.h"

long __fastcall fn_0054b552( char* param_1 );

#include "unsorted/nStoredProcedureArguments__tGetNumLoggedOnCharactersRequest__tGetNumLoggedOnCharactersRequestResponse.h"
#include "unsorted/fn_0058fef2_owner.h"

using namespace nAsyncEconomyProcedures;

// FUNCTION: STARFLEETOP 0x005a7059
// FUNCTION: STARFLEETOP 0x005a7075
nAsyncEconomyProcedures::tTurnBreak::~tTurnBreak()
{
}

// FUNCTION: STARFLEETOP 0x005a710e
void nAsyncEconomyProcedures::tTurnBreak::fn_005a710e( const nDataStore::tBuffer* buffer )
{
	nDataStore::tInput input( buffer );
	input >> field_9c;

	fn_00719050();

	// HYPOTHESIS: 0x0055e60f and 0x0055f269 are folded accessors, known in the symbol table
	// under other classes; they return the announcement's clock and its turn.
	field_44->fn_005a2b23( reinterpret_cast<tCurrentTime*>( reinterpret_cast<c_00427db2*>( &field_9c )->fn_0055e60f() )->fn_0055f269() );

	// The reply address is constructed from the raw pointer returned by
	// 0x00719490. The result of 0x00719580 stays on the stack for the
	// request constructor.
	nStoredProcedureArguments::tCloseBidsRequest request( (nSwitch::tAddress*)( (tThreadPool*)this )->GetThreadCount(), fn_00719580( 2 ) );
	field_1c->fn_00714020( field_4c.Get(), 0x39, &request );
}

// FUNCTION: STARFLEETOP 0x005a71c4
void nAsyncEconomyProcedures::tTurnBreak::fn_005a71c4( const nDataStore::tBuffer* buffer )
{
	fn_00719050();


	nStoredProcedureArguments::tScrapShipsRequest request( (nSwitch::tAddress*)( (tThreadPool*)this )->GetThreadCount(), fn_00719580( 3 ) );
	request.fn_0055e877() = field_44->fn_005a8004();

	{
		std::string key( "Economy/Auction/Ship/MaximumAge" );
		// HYPOTHESIS: 0x0055e613 is a folded accessor, known in the symbol table under
		// tSellShipRequest.
		fn_005d481f()->GetValue( key, (long*)&reinterpret_cast<nStoredProcedureArguments::tSellShipRequest&>( request ).fn_0055e613() );
	}

	field_1c->fn_00714020( field_4c.Get(), 0x3a, &request );
}

// FUNCTION: STARFLEETOP 0x005a7296
void nAsyncEconomyProcedures::tTurnBreak::fn_005a7296( const nDataStore::tBuffer* buffer )
{
	nDataStore::tInput input( buffer );
	nStoredProcedureArguments::tScrapShipsRequest::tScrapShipsResponse response( 0 );
	input >> response;

	fn_00719050();




	nStoredProcedureArguments::tGetNumLoggedOnCharactersRequest request( (nSwitch::tAddress*)( (tThreadPool*)this )->GetThreadCount(), fn_00719580( 4 ), 1 );
	field_1c->fn_00714020( field_4c.Get(), 0x1a, &request );
}

// FUNCTION: STARFLEETOP 0x005a7358
// The default constructor at 0x005551ff initializes the base response.
// The count getter reads +0x10. Its name is shared with an unrelated getter.
// The first empire value is a folded zero-returning function at 0x0073ea74.
// HYPOTHESIS: read the result into the player count then get the first empire from the relay.
void nAsyncEconomyProcedures::tTurnBreak::fn_005a7358( const nDataStore::tBuffer* buffer )
{
	nDataStore::tInput input( buffer );
	nStoredProcedureArguments::tGetNumLoggedOnCharactersRequest::tGetNumLoggedOnCharactersRequestResponse response;
	input >> response;
	field_98 = response.fn_005e8f21();
	field_50 = field_44->fn_0073ea74();
	fn_005a744b();
}

// FUNCTION: STARFLEETOP 0x005a73dc
// HYPOTHESIS: callback 5 consumes the economic status response.
// A successful request continues with ship creation. Other results
// advance to the next empire. The result accessor shares code with
// the exception file getter at 0x006fd600.
void nAsyncEconomyProcedures::tTurnBreak::fn_005a73dc( const nDataStore::tBuffer* buffer )
{
	nDataStore::tInput input( buffer );
	input >> field_54;

	if ( field_54.GetResult() == nSwitch::tResponse::kSuccess )
		fn_005a74df();
	else
		fn_005a75a2();
}

// FUNCTION: STARFLEETOP 0x005a744b
// HYPOTHESIS: request 0x11 asks the map relay for this empire's status.
// The call at 0x00719490 supplies the procedure's reply address and
// the result of 0x00719580 stays on the stack for the request constructor.
// Callback 5 reads the economic status response into field_54.
void nAsyncEconomyProcedures::tTurnBreak::fn_005a744b()
{
	fn_00719360( 5 );

	nStoredProcedureArguments::tEconomicStatusRequest request( field_50, fn_00719490(), fn_00719580( 5 ) );
	field_1c->fn_00714020( tAddressMgr::Instance()->GetMapRelayAddress().Get(), 0x11, &request );
}

// FUNCTION: STARFLEETOP 0x005a74df
// HYPOTHESIS: the outgoing vector is the one copied by 0x00557842.
// Its stack lifetime ends after the request, which gets its own copy.
// The destination is the relay at +0x48. Reply kind 6 advances
// the current empire after ship creation.
void nAsyncEconomyProcedures::tTurnBreak::fn_005a74df()
{
	fn_00719360( 6 );

	fn_005578b0_Vector params;
	fn_005a75d2( params );
	nStoredProcedureArguments::tCreateShipsRequest request( fn_00719490(), fn_00719580( 6 ),
		field_50, params, nDatabase::tID() );
	field_1c->fn_00714020( field_48.Get(), 2, &request );
}

// FUNCTION: STARFLEETOP 0x005a75a2
void nAsyncEconomyProcedures::tTurnBreak::fn_005a75a2()
{
	field_50 = field_44->fn_005a7fee( field_50 );
	if ( field_50 != field_44->fn_005a8000() )
	{
		fn_005a744b();
	}
	else
	{
		vfunction3();
	}
}

// FUNCTION: STARFLEETOP 0x005a75d2
// HYPOTHESIS: the three helpers take a double, an integer band and a
// reference to the vector copied into the create-ships request. The
// first two return the remaining amount as an integer. The caller
// converts it back to a double for the next helper.
void nAsyncEconomyProcedures::tTurnBreak::fn_005a75d2( fn_005578b0_Vector& params )
{
	double amount = fn_005a7639();
	int band = fn_005a76a7( fn_005a768d() );
	int left = fn_005a7713( amount, band, params );
	left = fn_005a77c5( left, band, params );
	fn_005a7888( left, band, params );
}

// FUNCTION: STARFLEETOP 0x005a7639
// The first call returns the embedded status at +0x10 in the response.
// The second locks the status at +0x18 around the load at +0x10.
// The compiler converts both integers to double before looking up the scale.
// HYPOTHESIS: the status getter returns the 32-bit value at +0x10 under its lock.
double nAsyncEconomyProcedures::tTurnBreak::fn_005a7639()
{
	double amount = field_54.fn_0058c2e1().fn_005b64dc();
	int32 logged = field_98;
	int scale = ( (fn_0058fef2_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_0058ff0f();
	return amount * ( 1.0 + (double)logged / scale );
}

// FUNCTION: STARFLEETOP 0x005a768d
int nAsyncEconomyProcedures::tTurnBreak::fn_005a768d()
{
	// HYPOTHESIS: the folded 0x0058c2e1 call returns the status at response +0x10.
	// Direct access represents that offset without reproducing the original call.
	return static_cast<int>( field_54.field_10.fn_005b681f() * 5.0f );
}

// FUNCTION: STARFLEETOP 0x005a76a7
int nAsyncEconomyProcedures::tTurnBreak::fn_005a76a7( int param_1 )
{
	if ( param_1 == 5 )
		return 5;
	// MATCH-ONLY: separate case bodies retain the original dense switch table in VC6.
	switch ( field_50 )
	{
	case 1:
		++param_1;
		break;
	case 2:
		--param_1;
		break;
	case 5:
		--param_1;
		break;
	case 6:
		--param_1;
		break;
	case 7:
		++param_1;
		break;
	case 8:
		--param_1;
		break;
	case 9:
		--param_1;
		break;
	case 10:
		--param_1;
		break;
	case 11:
		--param_1;
		break;
	case 12:
		--param_1;
		break;
	case 13:
		--param_1;
		break;
	case 14:
		--param_1;
		break;
	case 15:
		--param_1;
		break;
	}
	if ( param_1 > 5 )
		param_1 = 5;
	else if ( param_1 < 0 )
		param_1 = 0;
	return param_1;
}

// FUNCTION: STARFLEETOP 0x005a7924
int nAsyncEconomyProcedures::tTurnBreak::fn_005a7924( int param_1 )
{
	int result = 7;
	int value = rand() % 33;
	value += param_1;
	if ( value > 32 )
		value = 32;
	// MATCH-ONLY: descending cases retain the original switch block order in VC6.
	switch ( value )
	{
	case 32:
		result = 12;
		break;
	case 31:
	case 30:
		result = 11;
		break;
	case 29:
	case 28:
		result = 10;
		break;
	case 27:
	case 26:
		result = 9;
		break;
	case 25:
	case 24:
		result = 8;
		break;
	case 18:
	case 17:
	case 16:
	case 15:
	case 14:
		result = 6;
		break;
	case 13:
	case 12:
	case 11:
		result = 5;
		break;
	case 10:
	case 9:
	case 8:
		result = 4;
		break;
	case 7:
	case 6:
	case 5:
	case 4:
	case 3:
		result = 3;
		break;
	case 2:
	case 1:
	case 0:
		result = 2;
		break;
	}
	return result;
}

// FUNCTION: STARFLEETOP 0x005a79c7
// HYPOTHESIS: the settings at relay +0xd8 supply a factor for each ship class.
// The switch table at 0x005a7b5e puts class 6 before 5 and omits class 13.
// The existing accessors read the signed numerator and denominator at +0x3c
// and +0x40 in the response, in that order.
double nAsyncEconomyProcedures::tTurnBreak::fn_005a79c7( int classType )
{
	double factor;
	switch( classType )
	{
	case 2:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8ac5();
		break;
	case 3:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8aeb();
		break;
	case 4:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8b11();
		break;
	case 6:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8b37();
		break;
	case 5:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8b5d();
		break;
	case 7:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8b83();
		break;
	case 8:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8ba9();
		break;
	case 9:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8bcf();
		break;
	case 10:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8bf5();
		break;
	case 11:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8c1b();
		break;
	case 12:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8c41();
		break;
	case 14:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8c67();
		break;
	case 15:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8c8d();
		break;
	case 16:
		factor = ( (fn_005a8a34_owner*)( (fn_005a2b4a_owner*)field_44 )->fn_005a2b4a() )->fn_005a8cb3();
		break;
	default:
		{
			factor = 0.1;
			nLog::error << "Unhandled eClassType for economic bid ships!" << nLog::report;
			nException::tValidationFailed failed( "0",
				"F:\\Projects\\Taldren\\Projects\\SFC2_5\\Meta\\Servers\\"
				"Economy\\AsyncEconomyProcedures\\AsyncEconomyProcedures_TurnBreakProcedure.cpp",
				795 );
			failed.ReportException();
		}
	}

	return factor * ( (double)( (fn_00556583_owner*)&field_54 )->fn_00556583()
		/ fn_0054b552( (char*)&field_54 ) );
}
