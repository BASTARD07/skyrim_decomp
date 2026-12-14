// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; the pinned image listing; the shared scope header named below; through NiObject_151d260.h, sibling decompilation code and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x151d260 (gamebryo/nimain/NiObject_151d260): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none in this unit; the shared header it includes names its own.
// Allocate, byteCount: GUESS(low)
// Function151d6e0, Owner151d6e0: GUESS(low) STANDIN
// NiObject, GetShaderHeap: GUESS(low) STANDIN
#pragma once
#include "NiObject_151d260.h"

class Owner151d6e0 : public NiObject
{
public:
    static void* operator new(std::size_t byteCount) { return GetShaderHeap()->Allocate(byteCount, 0, false); }

    Owner151d6e0();

    // Guess: creates one property under the shader allocation context; the constructor keeps it.
    static void Function151d6e0();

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

    std::uint64_t unkA0;  // A0

    std::uint64_t unkA8;  // A8

    std::uint64_t unkB0;  // B0

    std::uint64_t unkB8;  // B8

    std::uint64_t unkC0;  // C0

    std::uint64_t unkC8;  // C8

    std::uint64_t unkD0;  // D0

    std::uint64_t unkD8;  // D8

    std::uint64_t unkE0;  // E0

    std::uint64_t unkE8;  // E8

    std::uint64_t unkF0;  // F0

    std::uint64_t unkF8;  // F8

    std::uint64_t unk100;  // 100

    std::uint64_t unk108;  // 108

    std::uint64_t unk110;  // 110

    std::uint64_t unk118;  // 118

    std::uint64_t unk120;  // 120

    std::uint64_t unk128;  // 128

    std::uint64_t unk130;  // 130

    std::uint64_t unk138;  // 138

    std::uint64_t unk140;  // 140

    std::uint64_t unk148;  // 148

    std::uint64_t unk150;  // 150

    std::uint64_t unk158;  // 158

    std::uint64_t unk160;  // 160

    std::uint64_t unk168;  // 168

    std::uint64_t unk170;  // 170

    std::uint64_t unk178;  // 178

    std::uint64_t unk180;  // 180

    std::uint64_t unk188;  // 188

    std::uint64_t unk190;  // 190

    std::uint64_t unk198;  // 198

    std::uint64_t unk1A0;  // 1A0

    std::uint64_t unk1A8;  // 1A8

    std::uint64_t unk1B0;  // 1B0

    std::uint64_t unk1B8;  // 1B8

    std::uint64_t unk1C0;  // 1C0

    std::uint64_t unk1C8;  // 1C8
};

static_assert(0x1D0 == sizeof(Owner151d6e0), "lighting property size");
