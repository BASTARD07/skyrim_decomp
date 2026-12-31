// Source exposure: mixed (community headers, symbol tables, and pinned-image analysis).
// Code origin: declarations and layout from community headers and pinned-image analysis; a partial view of NiSkinPartition.
// NiRefObject::~NiRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); for the draft of this unit (src/RE/N/NiRefObject.cpp). The body compiled here is in gamebryo/nianimation/NiInterpolator.h, credited there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiSkinPartition, NiSkinPartition::Partition, NiSkinPartition::numPartitions, ::partitions, ::vertexCount, ::unk24, NiObject, NiRefObject, NiRefObject::DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinPartition::Partition::~Partition: CRASHLOGGER_PDB(59818@2026.10.24)
// NiSkinPartition::Partition::~Partition: GUESS(low); for the draft of this unit
// NiRefObject::ms_totalObjects, unk14: GUESS(low)
// Adapted bodies: none in this file. Reference counting is in gamebryo/nianimation/NiInterpolator.h, credited there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nianimation/NiInterpolator.h"

static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

static_assert(sizeof(NiObject) == 0x10, "NiObject size");

class NiSkinPartition : public NiObject
{
public:
    class Partition
    {
    public:
        ~Partition();

        std::uint8_t data[0x50];  // 00
    };
    static_assert(sizeof(Partition) == 0x50, "Partition size");

    ~NiSkinPartition() override;  // 00

    std::uint32_t numPartitions;  // 10
    std::uint32_t unk14;          // 14
    Partition*    partitions;     // 18
    std::uint32_t vertexCount;    // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition size");
