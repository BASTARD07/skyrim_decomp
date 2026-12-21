// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through GASRefCountCollector.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// CollectedObject, Unk_00, Unk_01, Unk_03, Unk_04, Unk_05, unk08, CollectedObjectWith, unk68, CollectedPart, Check, unk00, CollectorWalk, kWalkRelease, kWalk1, kWalkRestore: GUESS(low) STANDIN; partial views of unnamed classes. The size of CollectedObject is the lowest place at which a slot 05 finds the second base. Slot 02 holds the destructor in every table that has one of the overrides. The arguments of slots 00 and 05 follow the overrides
// GASRefCountCollector: CRASHLOGGER_PDB(59818@2026.10.24); declared in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "GASRefCountCollector.h"

// The walks that the collector asks an object for.
enum CollectorWalk : std::int32_t
{
    kWalkRelease = 0,
    kWalk1 = 1,
    kWalkRestore = 2,
};

// The first base of an object whose children the collector visits. Only the slots up to 05 are declared, and none of them is reconstructed here.
class CollectedObject
{
public:
    virtual void Unk_00(GASRefCountCollector* a_collector, std::int32_t a_walk);  // 00
    virtual void Unk_01();                                                        // 01
    virtual ~CollectedObject();                                                   // 02
    virtual void Unk_03();                                                        // 03
    virtual void Unk_04();                                                        // 04
    virtual bool Unk_05(void* a_arg, const void* a_object);                       // 05

    std::uint64_t unk08[12];  // 08
};
static_assert(sizeof(CollectedObject) == 0x68, "CollectedObject size");

// The first base with Count more members before the second base. Each class takes the count from the place at which its
// slot 05 finds the second base.
template <std::size_t Count>
class CollectedObjectWith : public CollectedObject
{
public:
    std::uint64_t unk68[Count];  // 68
};

// The second base.
class CollectedPart
{
public:
    // Called by slot 05 of the classes; not reconstructed here.
    bool Check(void* a_arg, const void* a_object);

    std::uint64_t unk00;  // 00
};
