// Source exposure: mixed (community declarations through gamebryo/nianimation/NiInterpolator.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// NiSkinPartition, NiObject, NiRefObject: EXE_RTTI
// NiSkinPartition::~NiSkinPartition, Partition, SimpleArray, partitions, _data: CRASHLOGGER_PDB(59818@2026.10.24)
// field10, field14, field20, field24, partitionBody: GUESS(low)
// NiRefObject::ms_totalObjects: GUESS(low); the live-object counter at 0x331c620
// Adapted bodies: none in this file. Reference counting is in gamebryo/nianimation/NiInterpolator.h, credited there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../nianimation/NiInterpolator.h"

// An owning array made with new[]; the element count lives in the allocation's cookie.
template <class T>
struct SimpleArray
{
    ~SimpleArray()
    {
        delete[] _data;
    }

    T* _data;
};

class NiSkinPartition : public NiObject
{
public:
    // One bone-limited piece of the skinned mesh.
    struct Partition
    {
        ~Partition();

        std::uint8_t partitionBody[0x50];
    };
    static_assert(0x50 == sizeof(Partition), "one partition record");

    ~NiSkinPartition() override;

    // 10
    std::uint32_t field10;
    std::uint32_t field14;
    // 18
    SimpleArray<Partition> partitions;
    // 20
    std::uint32_t field20;
    std::uint32_t field24;
};
static_assert(0x28 == sizeof(NiSkinPartition), "skin partition size");
