// Source exposure: mixed (names and declarations from the sibling decompilation through String_cfe110.h; the pinned image listing).
// Code origin: adapted from the body in String_cfe110.cpp, itself adapted from the sibling; the call of the initialiser is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcfe010 Scaleform::String_cfe110::AssignString
// String_cfe110, InitStruct, InitString, src: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142120000_4_o2.cpp:499 (CC0-1.0)
// AssignString, AllocData, DataDesc, GetData, SetData, GetHeap, GetChars, Release: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); through String_cfe110.h and String_cfe110.cpp
// Adapted bodies: Scaleform::String_cfe110::AssignString; AllocData through String_cfe110.h.
#include "String_cfe110.h"

namespace Scaleform
{
// Replaces this string's buffer with a new one of size bytes that src fills.
void String_cfe110::AssignString(const InitStruct& src, UPInt size)
{
    DataDesc* poldData = GetData();
    DataDesc* pnewData = AllocData(GetHeap(), size, 0);
    src.InitString(pnewData->GetChars(), size);
    SetData(pnewData);
    poldData->Release();
}
}
