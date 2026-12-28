// Source exposure: mixed (the pinned image listing; included headers labelled there).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BaseException_1390740, Function1390740, data, a_other, a_self: GUESS(low)
// ExceptionData_13906e0, __std_exception_copy: from unmapped/support/DerivedException_13906e0.h, labelled there
#pragma once

#include "DerivedException_13906e0.h"

struct BaseException_1390740
{
    BaseException_1390740(const BaseException_1390740& a_other);  // compared: 0x1390740
    virtual ~BaseException_1390740();

    ExceptionData_13906e0 data;  // 08
};

BaseException_1390740* Function1390740(BaseException_1390740* a_self, const BaseException_1390740& a_other);
