// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations, CrashLogger PDB names, run-time type information and sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConvertListener_b97c10, StorageHeightField_b97c10, SourceHeightField_b97c10, OwnerLink_b97c10: GUESS(low) STANDIN; the first is named after what the function does, the real owners are not known
// Convert, created, shapeType, child, back, unk00, unk10, unk18, g_class_3271520, g_class_3271620, g_class_3271790, g_class_3271960, g_class_3262830, g_class_3262880, g_class_3264830, a_object, a_class, a_other: GUESS(low)
// hkpStorageMeshShape, hkpStorageExtendedMeshShape: from the headers of that name in bshavok, labelled there
// hkReferencedObject, hkArray: from bshavok/hkReferencedObject_af3a50.h, labelled there; hkClass: from bshavok/hkClass_ab1720.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkClass_ab1720.h"
#include "bshavok/hkpStorageExtendedMeshShape_c291e0.h"
#include "bshavok/hkpStorageMeshShape_c28510.h"

// A copy of a height field that keeps its samples; the merged SampledHeightField_b48b90 has bases of its own that do not fit the array here.
struct StorageHeightField_b97c10 : public hkReferencedObject
{
    StorageHeightField_b97c10(const void* a_other);  // callee at 0xb48b90

    std::uint8_t unk10[0x80];  // 10
};
static_assert(sizeof(StorageHeightField_b97c10) == 0x90, "StorageHeightField_b97c10 size");

// The only member of a height field that is read here.
struct SourceHeightField_b97c10
{
    std::uint8_t unk00[0x2D];  // 00
    std::uint8_t shapeType;    // 2D
};
static_assert(offsetof(SourceHeightField_b97c10, shapeType) == 0x2D, "shapeType offset");

// An object with a link to a child that may link back.
struct OwnerLink_b97c10
{
    std::uint8_t unk00[0x10];  // 00
    void*        child;        // 10
    std::uint8_t unk18[0x20];  // 18
    void*        back;         // 38
};
static_assert(offsetof(OwnerLink_b97c10, back) == 0x38, "back offset");

extern const hkClass g_class_3271520;  // data at 0x3271520, guess: hkpMeshShape
extern const hkClass g_class_3271620;  // data at 0x3271620, guess: hkpStorageMeshShape
extern const hkClass g_class_3271790;  // data at 0x3271790, guess: hkpExtendedMeshShape
extern const hkClass g_class_3271960;  // data at 0x3271960, guess: hkpStorageExtendedMeshShape
extern const hkClass g_class_3262830;  // data at 0x3262830, guess: the height field with samples
extern const hkClass g_class_3262880;  // data at 0x3262880, guess: the one that keeps its samples
extern const hkClass g_class_3264830;  // data at 0x3264830

// Replaces objects that are about to be saved with copies that carry their own data.
class ConvertListener_b97c10
{
public:
    // Swaps in a copy for meshes and height fields, and forgets an object that its child links back to.
    void Convert(void*& a_object, const hkClass*& a_class);  // compared: 0xb97c10

    std::uint8_t                 unk00[0x10];  // 00
    hkArray<hkReferencedObject*> created;      // 10, what the listener made, to be released later
};
static_assert(offsetof(ConvertListener_b97c10, created) == 0x10, "created offset");
