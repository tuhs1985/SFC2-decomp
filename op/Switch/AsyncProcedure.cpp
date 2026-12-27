// Unit:      Switch/AsyncProcedure.cpp
// Functions: 0x00718910 to 0x00719580, 11 in op/UNITS.tsv
// Evidence:  assert-path (the original's assertion strings name this file)
// Profile:   sdk-release (harness/units.json)

#define ASYNC_PROCEDURE_MEMBERS	// MATCH-ONLY: this unit uses the lock and state vector
#include "Common/Thread/Optex.h"
#include "Switch/AsyncProcedure.h"
#include "Common/Exceptions/Validate.h"

// MATCH-ONLY: the SDK supplies the release path in the speed-optimized units.
inline void tOptex::Leave()
{
	if (fUse != tThreadState::kIgnoreThreadObject) {
		if (fUseCriticalSections) {
			::LeaveCriticalSection(&fpSharedInfo->fCriticalSection);
		} else {
			--fpSharedInfo->fRecurseCount;
			if (fpSharedInfo->fRecurseCount > 0) {
				::InterlockedDecrement(&fpSharedInfo->fLockCount);
			} else {
				fpSharedInfo->fThreadId = 0;
				if (::InterlockedDecrement(&fpSharedInfo->fLockCount) > 0)
					::SetEvent(fEvent);
			}
		}
	}
}

// HYPOTHESIS: the three expanded entries use the same protected lock
// fields as tOptex::Enter. The helper only takes pointers to those fields.
class fn_00718db0_access : public tOptex
{
public:
	static void EnterExpanded( tOptex& lock )
	{
		if ((lock.*&fn_00718db0_access::fUse) != tThreadState::kIgnoreThreadObject) {
			tSharedInfo*& shared = (lock.*&fn_00718db0_access::fpSharedInfo);
			if (lock.*&fn_00718db0_access::fUseCriticalSections) {
				::EnterCriticalSection(&shared->fCriticalSection);
			} else if (!lock.TryEnter()) {
				int32u threadId = ::GetCurrentThreadId();
				if (::InterlockedIncrement(&shared->fLockCount) == 1) {
					shared->fThreadId = threadId;
					shared->fRecurseCount = 1;
				} else if (shared->fThreadId == threadId) {
					++shared->fRecurseCount;
				} else {
					::WaitForSingleObject((lock.*&fn_00718db0_access::fEvent), INFINITE);
					shared->fThreadId = threadId;
					shared->fRecurseCount = 1;
				}
			}
		}
	}
};

// MATCH-ONLY: expand entry for the setter and callback paths. The two
// state changes call Enter out of line. Both forms release the same lock.
class fn_00718db0_guard
{
public:
	explicit fn_00718db0_guard( tOptex& lock )
		: fOptex(&lock)
	{
		fNeedToLeave = true;
		fn_00718db0_access::EnterExpanded(lock);
	}

	explicit fn_00718db0_guard( tOptex* lock )
		: fNeedToLeave(true), fOptex(lock)
	{
		lock->Enter();
	}

	~fn_00718db0_guard()
	{
		if (fNeedToLeave)
			fOptex->Leave();
	}

private:
	bool fNeedToLeave;
	tOptex* fOptex;
};

// MATCH-ONLY: the pointer assignment expands here as in Switch/ObjectDirectory.cpp.
// SmartPtr.h provides the declaration. The independent copy lives at 0x005513ca.
template<>
inline nSwitch::tAddress* tSmartPtr<nSwitch::tAddress>::operator=( nSwitch::tAddress* pPtr )
{
	if( fObject != pPtr )
	{
		if( fObject )
			fObject->Release();
		if( pPtr )
		{
			fObject = pPtr;
			fObject->AddRef();
		}
		else
			fObject = NULL;
	}
	return fObject;
}

using namespace nSwitch;

// MATCH-ONLY: spell out validate so its expression, file and line agree with
// the original checks even where the member names are still provisional.

// FUNCTION: STARFLEETOP 0x00718db0
void tAsyncProcedure::fn_00718db0( tSmartPtr<tAddress> address, int16 id )
{
	tAddress *p = address.Get();
	fn_00718db0_guard guard( field_08 );
	field_3c = p;
	field_40 = id;
}

// FUNCTION: STARFLEETOP 0x00719050
void tAsyncProcedure::fn_00719050()
{
	fn_00718db0_guard guard( field_08 );
	if ( (int8u)vfunction6() )
	{
		nException::tValidationFailed failed( "!IsDead()",
			"F:\\Projects\\Taldren\\Projects\\Switch\\AsyncProcedure.cpp", 165 );
		failed.ReportException();
	}

	int8u next;
	if ( !field_20 )
		next = 0;
	else
		next = *(int8u*)field_20 + 1;

	if ( next < field_24.size() )
		fn_00719200( next );
	else
		vfunction3();
}

// FUNCTION: STARFLEETOP 0x00719200
void tAsyncProcedure::fn_00719200( int8u param_1 )
{
	fn_00718db0_guard guard( &field_08 );
	if ( (int8u)vfunction6() )
	{
		nException::tValidationFailed failed( "!IsDead()",
			"F:\\Projects\\Taldren\\Projects\\Switch\\AsyncProcedure.cpp", 194 );
		failed.ReportException();
	}
	int8u stateID = (int8u)param_1;
	if ( stateID >= field_24.size() )
	{
		nException::tValidationFailed failed( "stateID < fStateInfos.size()",
			"F:\\Projects\\Taldren\\Projects\\Switch\\AsyncProcedure.cpp", 196 );
		failed.ReportException();
	}
	field_20 = (int32)field_24[stateID];
}

// FUNCTION: STARFLEETOP 0x00719360
void tAsyncProcedure::fn_00719360( int16 param_1 )
{
	fn_00718db0_guard guard( &field_08 );
	if ( (int8u)vfunction6() )
	{
		nException::tValidationFailed failed( "!IsDead()",
			"F:\\Projects\\Taldren\\Projects\\Switch\\AsyncProcedure.cpp", 207 );
		failed.ReportException();
	}

	for ( std::vector<fn_007186e0_holder*>::iterator it = field_24.begin(); it != field_24.end(); ++it )
	{
		if ( *it && *(int16*)( (*it)->pad00 + 2 ) == (int16)param_1 )
			field_20 = (int32)*it;
	}
}

// FUNCTION: STARFLEETOP 0x00719580
int32 tAsyncProcedure::fn_00719580( int32 param_1 )
{
	fn_00718db0_guard guard( field_08 );
	if ( field_40 == 0 )
	{
		nException::tValidationFailed failed( "fProcedureID != tAsyncDataHandler::kInvalidProcedureID",
			"F:\\Projects\\Taldren\\Projects\\Switch\\AsyncProcedure.cpp", 233 );
		failed.ReportException();
	}
	return ( (int32u)field_40 << 16 ) | (int16)param_1;
}
