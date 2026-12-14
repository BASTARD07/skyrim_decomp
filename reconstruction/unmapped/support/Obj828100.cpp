// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x828100 Obj828100::Function828100
// CI hash: 0x828100 ?Function828100@Obj828100@@QEAA_N_K@Z
// Adapted bodies: none.
#include "Obj828100.h"

bool Obj828100::Function828100(std::uint64_t a_arg1)
{
    const auto result1 = Callee1d7470(a_arg1);
    const auto result2 = Callee825220(this, result1);
    if (result2 != 0)
    {
        const auto result3 = Callee828180(this, 8, a_arg1, a_arg1);
        return Callee8269a0(this, result3, result1);
    }
    return false;
}
