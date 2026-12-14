// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing; the shared scope header named below; through NiObject_151d260.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x151d260 (gamebryo/nimain/NiObject_151d260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this unit; the shared header it includes names its own.
// Allocate, byteCount: GUESS(low)
// Function1529900, Owner1529900: GUESS(low) STANDIN
// NiObject, GetShaderHeap: GUESS(low) STANDIN
#pragma once
#include "NiObject_151d260.h"

class Owner1529900 : public NiObject
{
public:
    static void* operator new(std::size_t byteCount) { return GetShaderHeap()->Allocate(byteCount, 0, false); }

    Owner1529900();

    // Guess: creates one property under the shader allocation context; the constructor keeps it.
    static void Function1529900();

    std::uint64_t unk10;  // 10

    std::uint64_t unk18;  // 18

    std::uint64_t unk20;  // 20

    std::uint64_t unk28;  // 28

    std::uint64_t unk30;  // 30

    std::uint64_t unk38;  // 38

    std::uint64_t unk40;  // 40

    std::uint64_t unk48;  // 48

    std::uint64_t unk50;  // 50

    std::uint64_t unk58;  // 58

    std::uint64_t unk60;  // 60

    std::uint64_t unk68;  // 68

    std::uint64_t unk70;  // 70

    std::uint64_t unk78;  // 78

    std::uint64_t unk80;  // 80

    std::uint64_t unk88;  // 88

    std::uint64_t unk90;  // 90

    std::uint64_t unk98;  // 98
};

static_assert(0xA0 == sizeof(Owner1529900), "lighting property size");
