// Source exposure: mixed (the pinned image listing; its run-time type information and reflection data; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; the destructor is left to the compiler, as in docs/cookbook-notes/7b1690-compiler-generated-derived-destructor.md; the array release is the one of the included bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// hkbCharacterSkinInfo: EXE_RTTI STANDIN; partial view. Declared again because the merged bshavok/hkbCharacterSkinInfo_10d0fa0.h declares no members.
// characterId, deformableSkins, rigidSkins: OBSERVED; names, types and offsets from the image's reflection data
// hkReferencedObject, hkArray: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// The skins that belong to a character. Partial view.
class hkbCharacterSkinInfo : public hkReferencedObject
{
public:
    // Defined in the .cpp only so that the compiler emits the table and the destructor.
    hkbCharacterSkinInfo();

    // Destroys the members and the base part; the deleting destructor at 0x10d1c00 calls it.
    ~hkbCharacterSkinInfo() override = default;  // compared: 0x10d1480

    std::uint64_t          characterId;      // 10
    hkArray<std::uint64_t> deformableSkins;  // 18
    hkArray<std::uint64_t> rigidSkins;       // 28
};
static_assert(offsetof(hkbCharacterSkinInfo, deformableSkins) == 0x18, "hkbCharacterSkinInfo::deformableSkins offset");
static_assert(offsetof(hkbCharacterSkinInfo, rigidSkins) == 0x28, "hkbCharacterSkinInfo::rigidSkins offset");
static_assert(sizeof(hkbCharacterSkinInfo) == 0x38, "the size the deleting destructor frees");
