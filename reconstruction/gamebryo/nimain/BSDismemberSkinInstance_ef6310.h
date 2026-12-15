// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance::IsEqual: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinInstance, NiSkinInstance::IsEqual, NiObject, BSDismemberSkinInstance, BSDismemberSkinInstance::numPartitions, BSDismemberSkinInstance::partitions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinInstance::unk00, BSDismemberSkinInstance::unk8C, other, i: GUESS(low)
// a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDismemberSkinInstanceData, BSDismemberSkinInstanceData::editorVisible, BSDismemberSkinInstanceData::startNetBoneSet, BSDismemberSkinInstanceData::slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiObject;

struct BSDismemberSkinInstanceData
{
    bool          editorVisible;    // 00
    bool          startNetBoneSet;  // 01
    std::uint16_t slot;             // 02
};
static_assert(sizeof(BSDismemberSkinInstanceData) == 0x4, "BSDismemberSkinInstanceData size");

class NiSkinInstance
{
public:
    // Compares the base skin instance's members (the matched callee at 0xf09990).
    bool IsEqual(NiObject* a_object);

    std::uint8_t unk00[0x88];
};

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // Returns whether the base members, the partition count and every partition record equal those of a_object.
    bool IsEqual(NiObject* a_object);

    std::uint32_t                numPartitions;  // 88
    std::uint32_t                unk8C;          // 8C
    BSDismemberSkinInstanceData* partitions;     // 90
};
static_assert(0x90 == offsetof(BSDismemberSkinInstance, partitions), "the partitions sit at 90");
