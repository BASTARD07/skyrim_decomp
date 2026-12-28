// Source exposure: mixed (the pinned image listing; included headers labelled there).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1390740 BaseException_1390740::BaseException_1390740
// Adapted bodies: none.
#include "FreeFunction_1390740.h"

BaseException_1390740::BaseException_1390740(const BaseException_1390740& a_other)
    : data{}
{
    __std_exception_copy(&a_other.data, &data);
}
