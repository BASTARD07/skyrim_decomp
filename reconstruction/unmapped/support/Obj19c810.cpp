// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of matched 0x19c820 (unmapped/support/Obj19c820): source copied, names replaced by placeholders. Loose twin: member offsets differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x19c810 Obj19c810::Function19c810
// CI hash: 0x19c810 ?Function19c810@Obj19c810@@QEAAXXZ
#include "Obj19c810.h"

// Drops one reference.
void Obj19c810::Function19c810()
{
    // the reference count is shared between threads, so the change is interlocked
    _InterlockedDecrement(&refCount);
}
