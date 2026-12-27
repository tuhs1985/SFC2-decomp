// Unit:      unsorted/fn_0072E000.cpp
// Functions: 0x0072e140 to 0x0072e790, 14 in op/UNITS.tsv
// Evidence:  page (functions with no unit or class evidence, by 4 KB page; original file unknown)
// Profile:   sdk-release (harness/units.json)

#include "unsorted/fn_0074d41f_Object.h"
#include "unsorted/fn_0074d8ad_Object.h"

extern "C" int atexit(void (*func)(void));

// HYPOTHESIS: the atexit registration of a global; the destructor wrapper at 0x0072e680 is not defined in a unit yet.
void fn_0072e680();

// The cache entries contain a tBuffer at +8. This is the layout used in fn_0072DB80.cpp.
#define FN_0072DD20_ENTRY_BUFFER
#include "Common/DataStore/DataStoreBuffer.h"
#include "unsorted/nSwitch__tMessageCache.h"

// As in fn_0072DB80.cpp, the entry destructor expands the buffer destruction.
inline nDataStore::tBuffer::~tBuffer()
{
}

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

inline tOptex::~tOptex()
{
	if (fUse != tThreadState::kIgnoreThreadObject) {
		if (fUseCriticalSections && fpSharedInfo != NULL)
			::DeleteCriticalSection(&fpSharedInfo->fCriticalSection);
		if (fEvent != NULL)
			::CloseHandle(fEvent);
		if (fFileMapping == NULL) {
			delete fpSharedInfo;
		} else {
			::UnmapViewOfFile(fpSharedInfo);
			::CloseHandle(fFileMapping);
		}
	}
}

typedef std::vector< fn_0072dd20_entry > fn_0072e410_entries;
typedef tSingleAccessWrapper< fn_0072e410_entries > fn_0072e410_wrapper;

// MATCH-ONLY: Delete expands Enter while Done keeps the call to tOptex::Enter.
// Read the protected fields on the actual lock. Do not acquire a second lock.
struct fn_0072e290_expanded : tOptex
{
	static void Enter( tOptex& lock )
	{
		if ((lock.*&fn_0072e290_expanded::fUse) != tThreadState::kIgnoreThreadObject) {
			tSharedInfo*& shared = (lock.*&fn_0072e290_expanded::fpSharedInfo);
			if (lock.*&fn_0072e290_expanded::fUseCriticalSections) {
				::EnterCriticalSection(&shared->fCriticalSection);
			} else if (!lock.TryEnter()) {
				int32u threadId = ::GetCurrentThreadId();
				if (::InterlockedIncrement(&shared->fLockCount) == 1) {
					shared->fThreadId = threadId;
					shared->fRecurseCount = 1;
				} else if (shared->fThreadId == threadId) {
					++shared->fRecurseCount;
				} else {
					::WaitForSingleObject((lock.*&fn_0072e290_expanded::fEvent), INFINITE);
					shared->fThreadId = threadId;
					shared->fRecurseCount = 1;
				}
			}
		}
	}
};

template< typename tPtrType >
inline void tSingleAccessWrapper<tPtrType>::Delete()
{
	fn_0072e290_expanded::Enter( fPointerOptex );
	if ( fpPointer )
	{
		delete fpPointer;
		fpPointer = NULL;
	}
	fPointerOptex.Leave();
}

template< typename tPtrType >
inline void tSingleAccessWrapper<tPtrType>::Done() const
{
	fPointerOptex.Leave();
}

template< typename tnPtrType, typename tnPtrGuard >
inline void tAccessPointer<tnPtrType,tnPtrGuard>::Done()
{
	fAccess.Enter();
	if ( fPointer )
	{
		fPointerGuard->Done();
		fPointer = NULL;
	}
	fAccess.Leave();
}

// FUNCTION: STARFLEETOP 0x0072e140 ??4tBuffer@nDataStore@@QAEAAV01@ABV01@@Z

// MATCH-ONLY: take the address of the implicit assignment used in the copy
// loop at 0x0072e03f, so that VC6 emits its out-of-line definition here.
typedef nDataStore::tBuffer& (nDataStore::tBuffer::*fn_0072e140_assignment)( const nDataStore::tBuffer& );
fn_0072e140_assignment fn_0072e140_use()
{
	return &nDataStore::tBuffer::operator=;
}

// FUNCTION: STARFLEETOP 0x0072e290
template<> tSingleAccessWrapper< fn_0072e410_entries >::~tSingleAccessWrapper()
{
	Delete();
}

// FUNCTION: STARFLEETOP 0x0072e410
template<> tAccessPointer< fn_0072e410_entries, fn_0072e410_wrapper >::~tAccessPointer()
{
	Done();
}

// FUNCTION: STARFLEETOP 0x0072e670
void fn_0072e670()
{
	atexit(fn_0072e680);
}

// HYPOTHESIS: a global of an unnamed class at 0x00c7fde4; its name is not known.
// FUNCTION: STARFLEETOP 0x0072e6b0
// FUNCTION: STARFLEETOP 0x0072e6a0
fn_0074d8ad_Object g_00c7fde4;

// HYPOTHESIS: a global of an unnamed class at 0x00c7fde9; its name is not known.
// FUNCTION: STARFLEETOP 0x0072e750
// FUNCTION: STARFLEETOP 0x0072e740
fn_0074d41f_Object g_00c7fde9;

// HYPOTHESIS: a global of an unnamed class at 0x00c7fde8; its name is not known.
// FUNCTION: STARFLEETOP 0x0072e790
// FUNCTION: STARFLEETOP 0x0072e780
fn_0074d8ad_Object g_00c7fde8;
