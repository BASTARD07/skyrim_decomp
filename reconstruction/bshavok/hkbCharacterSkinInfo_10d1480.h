// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the empty destructor over a base member follows the merged bshavok/HavokObj_c480e0.h; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: hkbCharacterSkinInfo::~hkbCharacterSkinInfo follows HavokObj_c480e0::~HavokObj_c480e0 of the merged bshavok/HavokObj_c480e0.cpp (CC0-1.0).
// hkbCharacterSkinInfo: EXE_RTTI STANDIN; partial view. Declared again because the merged bshavok/hkbCharacterSkinInfo_10d0fa0.h declares no members.
// characterId, deformableSkins, rigidSkins: OBSERVED; names, types and offsets from the image's reflection data
// base: GUESS(low); hkReferencedObject is the base class, written here as the first member, as in the merged bshavok/HavokObj_c480e0.h, because the compared destructor sets only the table of hkBaseObject and never the class's own
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The skins that belong to a character. Partial view.
class hkbCharacterSkinInfo
{
public:
    // Destroys the members and the base part; the deleting destructor at 0x10d1c00 calls it.
    ~hkbCharacterSkinInfo();  // compared: 0x10d1480

    hkReferencedObject     base;             // 00
    std::uint64_t          characterId;      // 10
    hkArray<std::uint64_t> deformableSkins;  // 18
    hkArray<std::uint64_t> rigidSkins;       // 28
};
static_assert(offsetof(hkbCharacterSkinInfo, deformableSkins) == 0x18, "hkbCharacterSkinInfo::deformableSkins offset");
static_assert(offsetof(hkbCharacterSkinInfo, rigidSkins) == 0x28, "hkbCharacterSkinInfo::rigidSkins offset");
static_assert(sizeof(hkbCharacterSkinInfo) == 0x38, "the size the deleting destructor frees");
