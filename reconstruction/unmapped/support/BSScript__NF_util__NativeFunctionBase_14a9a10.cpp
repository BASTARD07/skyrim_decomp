// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x14a9a10 (no upstream body adapted).
// SPDX-License-Identifier: CC0-1.0
// 0x14a9a10 BSScript__NF_util__NativeFunctionBase::GetParam
// Adapted bodies: none
#include "BSScript__NF_util__NativeFunctionBase_14a9a10.h"

void BSScript__NF_util__NativeFunctionBase::GetParam(
    std::uint32_t a_idx,
    BSFixedString& a_nameOut,
    std::uint64_t& a_typeOut) const
{
    const NativeParam* param = (a_idx < paramCount) ? &params[a_idx] : GetDefaultParam();
    a_nameOut.Copy(param->name);
    a_typeOut = param->type;
}
