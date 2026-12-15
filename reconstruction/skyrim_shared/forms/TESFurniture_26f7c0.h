// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// TESFurniture, TESFurniture::Function26f7c0, TESFurniture::unk00, TESFurniture::unkE4, TESFurniture::Function27a090, TESFurnitureActor, TESFurnitureActor::unk00, TESFurnitureActor::unkF8, TESFurnitureRef, Function2ff6d0, Callee6f45c0, g_unk26f7c0_0: GUESS(low) STANDIN
// kFlagBit31, kMessageForced, kMessageDefault: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TESFurnitureRef;

struct TESFurnitureActor
{
    std::uint8_t unk00[0xF8];  // 00
    void* unkF8;  // F8
};
static_assert(offsetof(TESFurnitureActor, unkF8) == 0xF8, "unkF8 offset");

extern std::uint64_t g_unk26f7c0_0;

// guess: tests the reference
bool Function2ff6d0(TESFurnitureRef* a_ref, bool a_flag);
void Callee6f45c0(void*, TESFurnitureActor*, std::uint32_t, std::uint32_t, std::uint64_t, std::uint64_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t);  // callee at 0x6f45c0, declared only

// A partial view of the class that owns the function.
class TESFurniture
{
public:
    // guess: tests a condition without arguments
    bool Function27a090();
    bool Function26f7c0(TESFurnitureActor* a_actor, bool a_flag, TESFurnitureRef* a_ref);

    std::uint8_t unk00[0xE4];  // 00
    std::uint32_t unkE4;  // E4
};
static_assert(offsetof(TESFurniture, unkE4) == 0xE4, "unkE4 offset");
