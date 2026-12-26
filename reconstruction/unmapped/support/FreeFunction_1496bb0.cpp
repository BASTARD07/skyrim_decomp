// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1496bb0 Function1496bb0
// Adapted bodies: none
#include "FreeFunction_1496bb0.h"

// Compares static flag, parameter count, parameter types, and return type of two function descriptors.
bool Function1496bb0(const FuncDesc_1496bb0* a_lhs, const FuncDesc_1496bb0* a_rhs)
{
    if (a_lhs->IsStatic() != a_rhs->IsStatic()) {
        return false;
    }

    if (a_lhs->GetParamCount() != a_rhs->GetParamCount()) {
        return false;
    }

    bool match = true;
    for (std::uint32_t i = 0; match && i < a_lhs->GetParamCount(); ++i) {
        TypeInfo_1496bb0 lhsType(0);
        TypeInfo_1496bb0 rhsType;
        FixedString_1496bb0 paramName(GetEmptyString_1496bb0());
        a_lhs->GetParam(i, paramName, lhsType);
        a_rhs->GetParam(i, paramName, rhsType);
        match = (lhsType == rhsType);
    }

    return match && (a_lhs->GetReturnType() == a_rhs->GetReturnType());
}
