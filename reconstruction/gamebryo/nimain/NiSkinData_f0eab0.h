// Source exposure: mixed (the pinned image listing; the accepted headers gamebryo/nimain/NiSkinData_f0db80.h and bscore/AutoMemContext.h with what they include, labelled there).
// Code origin: adapted from the accepted unit of 0xf89f80 (gamebryo/nimain/NiUVData_f89950.cpp).
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151e src/f4staging/f4blk_141bc0000_c_o2.cpp:701
// NiSkinData::CreateObject resembles the body named above, which the origin check pointed out; that body was not opened, copied or adapted.
// g_zeroPoint331c458: GUESS(low); as in gamebryo/nimain/NiPoint3_331c458.h, whose NiPoint3 cannot stand beside the one used here
// NiSkinData: from gamebryo/nimain/NiSkinData_f0db80.h, labelled there; NiTransform, NiMatrix3, NiPoint3: from gamebryo/nimain/NiTransform_f09600.h, labelled there; AutoMemContext: from bscore/AutoMemContext.h, labelled there
// context: GUESS(low)
// NiObject: from gamebryo/nimain/NiObject.h, labelled there
// boneData, bones, rootParentToSkin, skinPartition: from gamebryo/nimain/NiSkinData_f0db80.h, labelled there
// kIdentityMatrix, rotate, scale, translate: from gamebryo/nimain/NiTransform_f09600.h, labelled there
// Adapted bodies: NiSkinData::CreateObject from the accepted gamebryo/nimain/NiUVData_f89950.cpp (0xf89f80).
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiSkinData_f0db80.h"

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

// Starts without bones or partitions and with a transform that changes nothing.
inline NiSkinData::NiSkinData() :
    skinPartition(nullptr),
    boneData(nullptr),
    bones(0)
{
    rootParentToSkin.scale = 1.0f;
    rootParentToSkin.rotate = NiMatrix3::kIdentityMatrix;
    rootParentToSkin.translate = g_zeroPoint331c458;
}
