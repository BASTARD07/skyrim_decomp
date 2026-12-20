// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// hkaSkeletonMapper: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, its members are not declared
// hkaSkeletonMapper::FinishLoadedObject, Partc45080, unk00, unk10: GUESS(low) STANDIN; named for what the body does, by address and by offset
#pragma once

#include <cstdint>

#include "hkbNode.h"

// A member with a loaded-object constructor of its own.
class Partc45080
{
public:
    // noexcept: Havok is built without exceptions, so nothing is undone when it runs.
    Partc45080(hkFinishLoadedObjectFlag a_flag) noexcept;

    std::uint64_t unk00;  // 00
};

class hkaSkeletonMapper : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkaSkeletonMapper(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk10(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    Partc45080 unk10;  // 10
};
