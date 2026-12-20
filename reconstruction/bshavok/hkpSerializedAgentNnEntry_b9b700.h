// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xaddc20 (bshavok/hkbAttributeModifier_addc20): source copied, class and base replaced, one member added.
// hkpSerializedAgentNnEntry: EXE_RTTI STANDIN; the class of the table that its constructor stores, partial view, its members are not declared
// hkpSerializedAgentNnEntry::FinishLoadedObject, Partb70380, unk00, unk10, unk40: GUESS(low) STANDIN; named for what the body does, by address and by offset
#pragma once

#include <cstdint>

#include "hkbNode.h"

// A member with a loaded-object constructor of its own.
class Partb70380
{
public:
    // noexcept: Havok is built without exceptions, so nothing is undone when it runs.
    Partb70380(hkFinishLoadedObjectFlag a_flag) noexcept;

    std::uint64_t unk00;  // 00
};

class hkpSerializedAgentNnEntry : public hkReferencedObject
{
public:
    // Used on an object that was loaded from a file; it leaves the loaded data as it is.
    hkpSerializedAgentNnEntry(hkFinishLoadedObjectFlag a_flag) : hkReferencedObject(a_flag), unk40(a_flag) {}

    static void FinishLoadedObject(void* a_object, std::int32_t a_finishing);

    std::uint64_t unk10[6];  // 10
    Partb70380 unk40;  // 40
};
