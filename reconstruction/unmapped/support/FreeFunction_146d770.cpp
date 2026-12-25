// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x146d770 SubObj146d770::Function146d770
// Adapted bodies: none
#include "FreeFunction_146d770.h"

// Acquires the subobject lock and forwards the arguments to the outer object.
Result146d770 SubObj146d770::Function146d770(const Vec146d770& a_vec, void* a_arg4, void* a_arg5)
{
    LockGuard146d770 guard(&lock);
    return reinterpret_cast<Outer146d770*>(reinterpret_cast<std::uintptr_t>(this) - sizeof(BaseA146d770))
        ->Call146d930(a_vec, 2, a_arg4, a_arg5);
}
