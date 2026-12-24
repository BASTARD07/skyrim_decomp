// Source exposure: mixed (the pinned image listing; the included headers GFxSpriteDef_d5a700.h and GFxEditTextCharacter_d91e00.h, which draw on CommonLibSSE-NG declarations and CrashLogger PDB names; unmapped/support/FreeFunction_e037f0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// GArrayLH: from thirdparty/scaleform/GFxSpriteDef_d5a700.h, labelled there
// GRect, left, top, right, bottom: from thirdparty/scaleform/GFxEditTextCharacter_d91e00.h, labelled there
// Obje037f0, Functione037f0: from unmapped/support/FreeFunction_e037f0.h, labelled there
// Ownere2f610, Linee2f610, ViewRecte2f610, Clear, Parte2f610, kNone, kStartValue, lines, viewRect, part: GUESS(low) STANDIN; the class is not identified, only what the constructor uses is declared
// unk00, unk08, unk0C, unk18, unk20, unk28, unk3C, unk40, unk44, unk48, unk4C, unk50, unk54, unk58, unk5C, unk60, unk64, unk68, unk6C, unk70, unk74, unk78, unk7C, unk80, unk84, unk88, unk90, unk98, unk9C, unkA0, unkA8, unkAC, unkB0, unkB4, unkB8, unkBC, unk100, unk108: GUESS(low); members named by offset
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_e037f0.h"
#include "thirdparty/scaleform/GFxEditTextCharacter_d91e00.h"
#include "thirdparty/scaleform/GFxSpriteDef_d5a700.h"

// What the array at the start points to; its members are not known.
struct Linee2f610;

// The merged rectangle with the function that empties it, which GRect does not declare.
struct ViewRecte2f610 : GRect<float>
{
    // Sets all four edges to zero.
    void Clear()
    {
        left = 0;
        top = 0;
        right = 0;
        bottom = 0;
    }
};
static_assert(sizeof(ViewRecte2f610) == 0x10, "ViewRecte2f610 size");

// What Functione037f0 sets up. The merged Obje037f0 has a pointer at 08, where the class below keeps a number of half
// that size, so the function is given this view of the object instead.
struct Parte2f610
{
    // Sets the part up through Functione037f0.
    Parte2f610() { Functione037f0(reinterpret_cast<Obje037f0*>(this)); }

    std::uint64_t unk00;      // 00, left to Functione037f0
    std::int32_t unk08;       // 08
    std::uint32_t unk0C[13];  // 0C, left to Functione037f0
};
static_assert(sizeof(Parte2f610) == 0x40, "Parte2f610 size");

// guess: the lines of a text with what is needed to draw them. The destructor at 0xe2f6f0 frees the array at the start,
// and the function at 0xe2fcd0 reads the edges of the rectangle.
class Ownere2f610
{
public:
    // Starts without lines. The rectangle and most of the rest are zero, unk70 is -1, two members get kStartValue and
    // two get kNone, one of them inside the part.
    Ownere2f610();  // compared: 0xe2f610

    // guess: stands for a value that is not there yet.
    static constexpr std::int32_t kNone = -1;
    // The meaning of the number is not known.
    static constexpr std::uint32_t kStartValue = 0x100000;

    GArrayLH<Linee2f610*> lines;  // 00
    void* unk18;                  // 18
    void* unk20;                  // 20
    std::uint32_t unk28;          // 28
    ViewRecte2f610 viewRect;      // 2C
    std::uint32_t unk3C;          // 3C
    std::uint32_t unk40;          // 40
    std::uint32_t unk44;          // 44
    std::uint32_t unk48;          // 48
    std::uint32_t unk4C;          // 4C
    std::uint32_t unk50;          // 50
    std::uint32_t unk54;          // 54
    std::uint32_t unk58;          // 58
    std::uint32_t unk5C;          // 5C
    std::uint32_t unk60;          // 60
    std::uint32_t unk64;          // 64
    std::uint32_t unk68;          // 68
    std::uint32_t unk6C;          // 6C
    float unk70;                  // 70
    std::uint32_t unk74;          // 74
    std::uint32_t unk78;          // 78
    std::uint32_t unk7C;          // 7C
    std::uint32_t unk80;          // 80
    std::uint32_t unk84;          // 84
    std::uint8_t unk88;           // 88
    std::uint64_t unk90;          // 90
    std::uint32_t unk98;          // 98
    std::uint32_t unk9C;          // 9C
    std::uint64_t unkA0;          // A0
    std::uint32_t unkA8;          // A8
    std::uint32_t unkAC;          // AC
    std::uint32_t unkB0;          // B0
    std::uint32_t unkB4;          // B4
    std::uint32_t unkB8;          // B8
    std::uint8_t unkBC;           // BC
    Parte2f610 part;              // C0
    void* unk100;                 // 100
    std::int32_t unk108;          // 108
};
static_assert(offsetof(Ownere2f610, viewRect) == 0x2C, "Ownere2f610::viewRect offset");
static_assert(offsetof(Ownere2f610, part) == 0xC0, "Ownere2f610::part offset");
static_assert(sizeof(Ownere2f610) == 0x110, "Ownere2f610 size");
