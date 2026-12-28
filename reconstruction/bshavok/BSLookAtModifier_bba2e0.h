// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; AssignBones follows hkArray::assign of bshavok/hkReferencedObject_af3a50.h.
// SPDX-License-Identifier: CC0-1.0
// BSLookAtModifier: EXE_RTTI
// BSLookAtModifierBoneData: OBSERVED STANDIN; the type table of the image names a type of this size so; that the arrays hold it is a guess
// unk00, unk10, unk20, unk24, unk28, unk2C, unk30, unk50, unk58, unk68, unk78, unk7C, unk80, unk84, unk88, unk8C, unk90, unkA0, unkA8, unkB8, unkBC, unkC0, unkC4, unkC8, unkD0, a_other, AssignBones, a_to, a_from: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// How one bone takes part in looking at a target.
struct BSLookAtModifierBoneData
{
    std::int16_t unk00;  // 00
    hkVector4    unk10;  // 10
    float        unk20;  // 20
    float        unk24;  // 24
    float        unk28;  // 28
    hkBool       unk2C;  // 2C
    hkVector4    unk30;  // 30
};
static_assert(sizeof(BSLookAtModifierBoneData) == 0x40, "BSLookAtModifierBoneData size");

// Copies one list of bones over another. Unlike hkArray::assign it asks whether bones are left over before it destroys them.
// hot path: Havok inlines array copies into the copy constructors of its objects
__forceinline void AssignBones(hkArray<BSLookAtModifierBoneData>& a_to, const hkArray<BSLookAtModifierBoneData>& a_from)
{
    const int oldSize = a_to._size;
    const int newSize = a_from._size;
    const int assigned = newSize > oldSize ? oldSize : newSize;
    a_to.reserve(newSize);
    const BSLookAtModifierBoneData* source = a_from._data;
    BSLookAtModifierBoneData*       data = a_to._data;
    for (int i = 0; i < assigned; ++i) {
        data[i] = source[i];
    }
    const BSLookAtModifierBoneData* const from = a_from._data + assigned;
    BSLookAtModifierBoneData* const       added = a_to._data + assigned;
    const int lacking = newSize - assigned;
    const int surplus = oldSize - newSize;
    if (surplus > 0) {
        BSLookAtModifierBoneData* const rest = a_to._data + newSize;
        for (int i = surplus - 1; i >= 0; --i) {
            rest[i].~BSLookAtModifierBoneData();
        }
    }
    for (int i = 0; i < lacking; ++i) {
        new (&added[i]) BSLookAtModifierBoneData(from[i]);
    }
    a_to._size = newSize;
}

class BSLookAtModifier : public hkbModifier
{
public:
    BSLookAtModifier(const BSLookAtModifier& a_other);
    ~BSLookAtModifier() override;

    hkBool                            unk50;  // 50
    hkArray<BSLookAtModifierBoneData> unk58;  // 58
    hkArray<BSLookAtModifierBoneData> unk68;  // 68
    float                             unk78;  // 78
    float                             unk7C;  // 7C
    hkBool                            unk80;  // 80
    float                             unk84;  // 84
    float                             unk88;  // 88
    hkBool                            unk8C;  // 8C
    hkVector4                         unk90;  // 90
    hkBool                            unkA0;  // A0
    hkbEventProperty                  unkA8;  // A8
    hkBool                            unkB8;  // B8
    float                             unkBC;  // BC
    float                             unkC0;  // C0
    float                             unkC4;  // C4
    float                             unkC8;  // C8
    void*                             unkD0;  // D0
};
static_assert(offsetof(BSLookAtModifier, unkA8) == 0xA8, "BSLookAtModifier::unkA8 offset");
static_assert(sizeof(BSLookAtModifier) == 0xE0, "BSLookAtModifier size");
