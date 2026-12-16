// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image patterns. Adapted bodies: none. Stamped as a twin of matched 0x861570 (leaves/BSTArrayResize1): source copied, names replaced by placeholders.
// 0xcf2ac0 Arr_cf2ac0::Opcf2ac0
// CI hash: 0xcf2ac0 ?Opcf2ac0@Arr_cf2ac0@@QEAA_NI@Z
#include "Arr_cf2ac0.h"

// Resize heap array capacity for 0x18-byte elements.
bool Arr_cf2ac0::Opcf2ac0(std::uint32_t newCap)
{
    Functor_cf2ac0 fn(this);
    return ChangeCapacity(fn, data, cap, newCap, 0x18u);
}
