// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerCharacter::Function746c30: GUESS(low)
// Function776290, Tail6b1580, flags, flagsByte, unk00, unkCC, a_arg, a_arg3, a_arg4, self: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class PlayerCharacter
{
public:
    void Function746c30(float a_arg, void* a_arg3, std::uint32_t* a_arg4);

    std::uint8_t unk00[0xC8];
    std::uint32_t flags;  // 0xC8
    std::uint8_t unkCC[0xBEA - 0xCC];
    std::uint8_t flagsByte;  // 0xBEA
};
static_assert(offsetof(PlayerCharacter, flags) == 0xC8, "flags offset");
static_assert(offsetof(PlayerCharacter, flagsByte) == 0xBEA, "flagsByte offset");

void Function776290(PlayerCharacter* self, float a_arg, void* a_arg3, void* a_arg4);
void Tail6b1580(PlayerCharacter* self, float a_arg, void* a_arg3, void* a_arg4);
