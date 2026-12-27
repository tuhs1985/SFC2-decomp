//	AsyncEconomyProcedures_TurnBreakProcedure.h
//
//	Name from the exe's RTTI (.?AVtTurnBreak@nAsyncEconomyProcedures@@): the economy server's
//	turn break procedure. Constructor 0x005a6ebf, vftable 0x007b3ba0; 0x005a7eb9 allocates 0xdc
//	bytes for one. Its members are defined in AsyncEconomyProcedures_TurnBreakProcedure.cpp.
//
#if !defined( AsyncEconomyProcedures_TurnBreakProcedure_h )
#define AsyncEconomyProcedures_TurnBreakProcedure_h

#pragma once

#include "Switch/AsyncProcedure.h"
#include "unsorted/nStoredProcedureArguments__tEconomicStatusRequest.h"
#include "unsorted/nStoredProcedureArguments__tTurnAnnouncement.h"

class tEconomyRelayS;
class fn_005578b0_Vector;

namespace nAsyncEconomyProcedures { class tTurnBreak : public nSwitch::tAsyncProcedure
	{
	public:
		virtual ~tTurnBreak();

		// HYPOTHESIS: fn_005a744b and fn_005a75a2 are members; both are called with the procedure
		// in ecx.
		void fn_005a744b();
		void fn_005a75a2();
		// HYPOTHESIS: takes the procedure in ecx and returns through _ftol.
		int fn_005a768d();
		// HYPOTHESIS: the caller passes this procedure in ecx; reads field_50 and clamps 0..5.
		int fn_005a76a7( int param_1 );
		// HYPOTHESIS: the caller passes this procedure; the helper returns a random-offset band.
		int fn_005a7924( int param_1 );
		// HYPOTHESIS: a callback for the turn announcement, shaped like the client procedures'.
		void fn_005a710e( const nDataStore::tBuffer* buffer );
		// HYPOTHESIS: a callback with an unused argument; the body returns with ret 4.
		void fn_005a71c4( const nDataStore::tBuffer* buffer );
		// HYPOTHESIS: a callback taking the ship scrapping response.
		void fn_005a7296( const nDataStore::tBuffer* buffer );
		virtual void vfunction5();

		// HYPOTHESIS: callback 4 reads the number of logged-on characters.
		void fn_005a7358( const nDataStore::tBuffer* buffer );

		// HYPOTHESIS: callback 5 receives the economic status response.
		void fn_005a73dc( const nDataStore::tBuffer* buffer );
		// HYPOTHESIS: build the ship creation request after receiving the status.
		void fn_005a74df();

		// HYPOTHESIS: the three allocation passes share a vector. Each pass
		// consumes the integer remainder returned by the previous pass.
		void fn_005a75d2( fn_005578b0_Vector& params );
		double fn_005a7639();
		int fn_005a7713( double amount, int band, fn_005578b0_Vector& params );
		int fn_005a77c5( double amount, int band, fn_005578b0_Vector& params );
		void fn_005a7888( double amount, int band, fn_005578b0_Vector& params );

		// HYPOTHESIS: the allocation passes supply a ship class and use the result as a double.
		double fn_005a79c7( int classType );

	protected:
		// HYPOTHESIS: the relay the procedure belongs to.
		tEconomyRelayS* field_44;
		tSmartPtr<tObject_005d3679> field_48;
		tSmartPtr<tObject_005d3679> field_4c;
		int32 field_50;
		nStoredProcedureArguments::tEconomicStatusRequest::tEconomicStatusResponse field_54;
		// HYPOTHESIS: 0x005a7358 stores here what it reads from a response; 0x005a768d loads it
		// as an integer.
		int32 field_98;
		nStoredProcedureArguments::tTurnAnnouncement field_9c;
	};
}

typedef char nAsyncEconomyProcedures_tTurnBreak_size_is_0xdc[ sizeof( nAsyncEconomyProcedures::tTurnBreak ) == 0xdc ? 1 : -1 ];

#endif
