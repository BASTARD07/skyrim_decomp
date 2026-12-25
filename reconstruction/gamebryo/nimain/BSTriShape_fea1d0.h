// Source exposure: mixed (binary-analysis of the pinned image listing and its run-time type information; community headers; CrashLogger PDB names; sibling sources through the included NiPointer.h).
// Code origin: original reconstruction from the pinned image listing; layouts from the community headers and the merged units named below.
// Adapted bodies: none; the smart pointer comes from the included header, which names its sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTriShape: EXE_RTTI
// NiObject, NiSkinInstance, NiSkinData, NiSkinPartition, skinData, skinPartition, skinInstance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// NiObject::CreateDeepCopy, NiObject::Clone: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NiObject_edca40.h and NiAVObject_edc850.h
// BSTriShape::Functionfea1d0, Functionfea340, Functionfea5d0, a_out, a_arg1, a_arg2, a_arg3, kAll, copy, partition, skin, unk010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "NiPointer.h"

class NiObject : public NiRefObject
{
public:
    void      CreateDeepCopy(NiPointer<NiObject>& a_out);  // callee at 0xedca40
    NiObject* Clone();                                     // callee at 0xedc850
};

class NiSkinData : public NiObject
{
};

class NiSkinPartition : public NiObject
{
};

// Partial view of the link between a skinned shape and its bones.
class NiSkinInstance : public NiObject
{
public:
    NiPointer<NiSkinData>      skinData;       // 10
    NiPointer<NiSkinPartition> skinPartition;  // 18
};
static_assert(offsetof(NiSkinInstance, skinPartition) == 0x18, "NiSkinInstance::skinPartition offset");

// Partial view of a triangle shape.
class BSTriShape : public NiObject
{
public:
    static constexpr std::uint32_t kAll = 0xFFFFFFFF;

    bool Functionfea1d0(void* a_arg1, float a_arg2);  // compared: 0xfea1d0
    bool Functionfea340(void* a_arg1, float a_arg2);  // callee at 0xfea340, declared only
    bool Functionfea5d0(void* a_arg1, float a_arg2, std::uint32_t a_arg3);  // callee at 0xfea5d0, declared only

    std::uint64_t             unk010[36];    // 010
    NiPointer<NiSkinInstance> skinInstance;  // 130
};
static_assert(offsetof(BSTriShape, skinInstance) == 0x130, "BSTriShape::skinInstance offset");
