// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: adapted from the merged twin 0x247c10 (unmapped/support/FreeFunction_247c10) and written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Function151e20 follows Function247c10; RefObj_151e20, SmartPtr_151e20 and Holder_151e20 follow the classes of unmapped/support/FreeFunction_247c10.h.
// 0x151e20 Function151e20
// CI hash: 0x151e20 ?Function151e20@@YA_NPEAUHolder_151e20@@AEBUSmartPtr_151e20@@AEAU2@@Z
#include "FreeFunction_151e20.h"

// Atomically replaces slot00 with a_newVal, stores the previous pointer into a_outOld, and updates reference counts on success.
bool Function151e20(Holder_151e20* a_self, const SmartPtr_151e20& a_newVal, SmartPtr_151e20& a_outOld)
{
	RefObj_151e20* const expected = a_self->slot00;
	// Atomically swap slot00 from expected to the new object pointer.
	RefObj_151e20* const prev = static_cast<RefObj_151e20*>(_InterlockedCompareExchangePointer(
		reinterpret_cast<void* volatile*>(&a_self->slot00),
		a_newVal.ptr,
		expected));
	a_outOld = prev;
	if (a_outOld.ptr == expected) {
		RefObj_151e20* const replacement = a_newVal.ptr;
		if (expected != replacement) {
			if (replacement != nullptr) {
				replacement->IncRef();
			}
			if (expected != nullptr && (expected->DecRefCount() & 0xFFFFF000u) == 0u) {
				delete expected;
			}
		}
		return true;
	}
	return false;
}
