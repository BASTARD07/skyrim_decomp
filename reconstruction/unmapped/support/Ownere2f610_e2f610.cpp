// Source exposure: mixed (the pinned image listing; the included headers GFxSpriteDef_d5a700.h and GFxEditTextCharacter_d91e00.h, which draw on CommonLibSSE-NG declarations and CrashLogger PDB names; unmapped/support/FreeFunction_e037f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xe2f610 Ownere2f610::Ownere2f610
// CI hash: 0xe2f610 ??0Ownere2f610@@QEAA@XZ
// Adapted bodies: none.
#include "Ownere2f610_e2f610.h"

// Starts without lines. The rectangle and most of the rest are zero, unk70 is -1, two members get kStartValue and
// two get kNone, one of them inside the part.
Ownere2f610::Ownere2f610() :
    unk28(0),
    unk3C(0),
    unk40(0),
    unk44(0),
    unk48(0),
    unk4C(0),
    unk50(0),
    unk54(0),
    unk58(0),
    unk5C(0),
    unk60(0),
    unk64(0),
    unk68(0),
    unk6C(0),
    unk70(-1.0f),
    unk74(0),
    unk78(0),
    unk7C(0),
    unk80(0),
    unk84(0),
    unk88(0),
    unk90(0),
    unk98(0),
    unk9C(kStartValue),
    unkA0(0),
    unkA8(0),
    unkAC(kStartValue),
    unkB0(0),
    unkB4(0),
    unkB8(0),
    unkBC(0),
    unk100(nullptr)
{
    part.unk08 = kNone;
    viewRect.Clear();
    unk18 = nullptr;
    unk20 = nullptr;
    unk108 = kNone;
}
