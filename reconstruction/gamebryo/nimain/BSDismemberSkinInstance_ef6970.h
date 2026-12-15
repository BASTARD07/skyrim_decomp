// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDismemberSkinInstance::DrawPartitions, NiSkinPartition_DrawContext: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinInstance::Unk_25: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the matched callee 0xf09ca0
// NiSkinInstance, NiSkinInstance::skinPartition, NiSkinPartition, NiSkinPartition::numPartitions, BSDismemberSkinInstance, BSDismemberSkinInstance::numPartitions, BSDismemberSkinInstance::partitions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::Slot00 to NiSkinPartition::Slot24, NiSkinPartition::DrawPartition, NiSkinPartition::unk08, NiSkinInstance::unk00, NiSkinInstance::unk20, BSDismemberSkinInstance::unk8C, a_context, a_index, count, i: GUESS(low)
// skinPartition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSDismemberSkinInstanceData, BSDismemberSkinInstanceData::editorVisible, BSDismemberSkinInstanceData::startNetBoneSet, BSDismemberSkinInstanceData::slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiSkinPartition_DrawContext;

class NiSkinPartition
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    // guess: draws partition a_index.
    virtual void DrawPartition(NiSkinPartition_DrawContext* a_context, std::uint32_t a_index);  // 25

    std::uint8_t  unk08[0x8];     // 08
    std::uint32_t numPartitions;  // 10
};
static_assert(0x10 == offsetof(NiSkinPartition, numPartitions), "the partition count sits at 10");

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
    // Draws every partition (the matched callee at 0xf09ca0).
    void Unk_25(NiSkinPartition_DrawContext* a_context);

    std::uint8_t     unk00[0x18];
    NiSkinPartition* skinPartition;  // 18
    std::uint8_t     unk20[0x68];
};

class BSDismemberSkinInstance : public NiSkinInstance
{
public:
    // Draws only the partitions marked visible; without partition records it draws them all as the base does.
    void DrawPartitions(NiSkinPartition_DrawContext* a_context);

    std::uint32_t                numPartitions;  // 88
    std::uint32_t                unk8C;          // 8C
    BSDismemberSkinInstanceData* partitions;     // 90
};
static_assert(0x90 == offsetof(BSDismemberSkinInstance, partitions), "the partitions sit at 90");
