// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from pinned-image observations and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/NiObject.h for NiObject.
// NiSkinPartition, NiSkinPartition::Partition, NiSkinPartition::~NiSkinPartition, NiSkinPartition::GetRTTI, NiSkinPartition::LoadBinary, NiSkinPartition::LinkObject, NiSkinPartition::RegisterStreamables, NiSkinPartition::SaveBinary, NiSkinPartition::IsEqual, NiSkinPartition::Unk_25, numPartitions, partitions, vertexCount, unk24: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiSkinPartition::HasPartitionForLOD: CRASHLOGGER_PDB(59818@2026.10.24)
// lod, unknown00, unknown43, g_lodTable: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/NiObject.h"

extern bool g_lodTable[4][4][3];

class NiSkinPartition : public NiObject
{
public:
    class Partition
    {
    public:
        std::uint8_t unknown00[0x42];  // 00
        std::uint8_t lod;              // 42
        std::uint8_t unknown43[0x0D];  // 43
    };
    static_assert(sizeof(Partition) == 0x50, "NiSkinPartition::Partition size");
    static_assert(offsetof(Partition, lod) == 0x42, "Partition::lod offset");

    virtual ~NiSkinPartition();                                       // 00
    virtual const NiRTTI* GetRTTI() const;                            // 02
    virtual void          LoadBinary(NiStream& a_stream);             // 18
    virtual void          LinkObject(NiStream& a_stream);             // 19
    virtual bool          RegisterStreamables(NiStream& a_stream);    // 1A
    virtual void          SaveBinary(NiStream& a_stream);             // 1B
    virtual bool          IsEqual(NiObject* a_object);                // 1C
    virtual void          Unk_25(void);                               // 25

    bool HasPartitionForLOD(std::uint32_t a_lod1, std::uint32_t a_lod2) const;  // compared: 0xf085b0

    std::uint32_t numPartitions;  // 10
    Partition*    partitions;     // 18
    std::uint32_t vertexCount;    // 20
    std::uint32_t unk24;          // 24
};
static_assert(sizeof(NiSkinPartition) == 0x28, "NiSkinPartition size");
