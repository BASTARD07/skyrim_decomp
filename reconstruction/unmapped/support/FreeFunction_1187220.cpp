// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1187220 Record_1187220::operator=
// CI hash: 0x1187220 ??4Record_1187220@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: none.
#include "FreeFunction_1187220.h"

// Takes over every value of a_other.
// NOTE: original copies valueD8 before valueC0.
Record_1187220& Record_1187220::operator=(const Record_1187220& a_other)
{
    value00 = a_other.value00;
    value08 = a_other.value08;
    value0C = a_other.value0C;
    value10 = a_other.value10;
    value14 = a_other.value14;
    value18 = a_other.value18;
    value1C = a_other.value1C;
    pairs[0] = a_other.pairs[0];
    pairs[1] = a_other.pairs[1];
    pairs[2] = a_other.pairs[2];
    pairs[3] = a_other.pairs[3];
    valueA0 = a_other.valueA0;
    valueA8 = a_other.valueA8;
    valueAC = a_other.valueAC;
    valueB0 = a_other.valueB0;
    valueB4 = a_other.valueB4;
    valueB8 = a_other.valueB8;
    valueBC = a_other.valueBC;
    valueD8 = a_other.valueD8;
    valueC0 = a_other.valueC0;
    valueC4 = a_other.valueC4;
    valueC8 = a_other.valueC8;
    valueCC = a_other.valueCC;
    valueD0 = a_other.valueD0;
    valueD4 = a_other.valueD4;
    valueDC = a_other.valueDC;
    valueE0 = a_other.valueE0;
    valueE8 = a_other.valueE8;
    return *this;
}
