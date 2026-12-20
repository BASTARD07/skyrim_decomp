// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, PlayerCharacter::SetIsAMurderer: CRASHLOGGER_PDB(59818@2026.10.24)
// unk968, unkB10: GUESS(low); the two members the body touches, at the offsets the listing reads
#pragma once

#include <cstdint>
#include <cstddef>

class PlayerCharacter
{
public:
    void SetIsAMurderer();

    std::uint8_t  unknown00[0x968];   // 00
    std::uint32_t unk968;            // 968
    std::uint8_t  unknown96C[0x1A4];  // 96C
    std::uint8_t  unkB10;            // B10
    std::uint8_t  unknownB11[0xCF];   // B11
};
static_assert(sizeof(PlayerCharacter) == 0xBE0, "PlayerCharacter size");
static_assert(offsetof(PlayerCharacter, unk968) == 0x968, "counter offset");
static_assert(offsetof(PlayerCharacter, unkB10) == 0xB10, "flag offset");
