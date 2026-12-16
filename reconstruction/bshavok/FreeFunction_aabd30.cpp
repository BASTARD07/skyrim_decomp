// Source exposure: mixed (sibling decompilation; pinned image listing).
// Code origin: adapted from the F3 sibling decompilation's float-to-int bit conversion.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xaabd30 FloatToInt
// value (parameter and adapted FloatToInt body): SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: FloatToInt, momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/types/hkmathtypes.cpp:57 (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/common/base/math/types/hkmathtypes.cpp:57
#include "FreeFunction_aabd30.h"

// Convert a float to a signed integer using its sign, exponent and fraction.
// NOTE: original conversion relies on the compiler's shift behavior. For example,
// a magnitude of one half gives a negative mask shift, undefined in standard C++.
int FloatToInt(float value)
{
    union
    {
        float f;
        int i;
        unsigned u;
    } convert;
    convert.f = value;
    int fracMask = 0xff800000;
    unsigned int exp = convert.u & 0x7f800000;
    exp >>= 23;
    exp -= 127;
    int lshift = int(exp) - 23;
    int rshift = 23 - int(exp);
    int sign = (lshift - 1) >> 31;
    lshift &= ~sign;
    rshift &= sign;
    int nexp = convert.i & 0x7fffffff;
    nexp = (nexp - 1) >> 31;
    convert.i &= ~nexp;
    fracMask >>= (23 & sign) - rshift;
    fracMask |= ~sign;
    sign = convert.i >> 31;
    convert.i &= 0x7fffff;
    convert.i |= 0x800000;
    convert.i &= fracMask;
    int y = convert.i;
    convert.i = (convert.i << 1) - 1;
    convert.i |= sign;
    convert.i -= y;
    convert.i += 1;
    convert.i &= ~(int(exp) >> 31);
    convert.i >>= rshift;
    convert.i <<= lshift;
    return convert.i;
}
