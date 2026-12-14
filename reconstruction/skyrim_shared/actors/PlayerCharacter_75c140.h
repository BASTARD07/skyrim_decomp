// Source exposure: mixed (the pinned image listing; community declarations through the matched neighbouring units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter: EXE_RTTI
// SaveLoadView, unk340, gBGSSaveLoadGame: GUESS(low); the pointer NG reads for the save-load manager, data at 0x3223e18; the manager view holds one flag word
// ControlMapView, unk120, g_controlMap31a5690: GUESS(low); the control-map pointer other units read, data at 0x31a5690; the view holds one flag word
// PlayerCharacter::Function75c140, PlayerCharacter::unkPrefix, PlayerCharacter::flagsBEC, Function76ae90, g_defaultValue20aa3a0, g_defaultValue20aa3b8, g_defaultValue20aa3d0, a_id, a_value, a_defaultValue, a_code: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

std::uint8_t Function76ae90(std::int32_t a_id, float a_value, float a_defaultValue, std::int32_t a_code);

extern const float g_defaultValue20aa3a0;
extern const float g_defaultValue20aa3b8;
extern const float g_defaultValue20aa3d0;

class SaveLoadView
{
public:
    std::uint8_t unk00[0x340];
    std::uint32_t unk340;
};
extern SaveLoadView* gBGSSaveLoadGame;

class ControlMapView
{
public:
    std::uint8_t unk00[0x120];
    std::uint32_t unk120;
};
extern ControlMapView* g_controlMap31a5690;

class PlayerCharacter
{
public:
    void Function75c140(std::int32_t a_id, float a_value);

    std::uint8_t unkPrefix[0xBEC];
    std::uint8_t flagsBEC;  // BEC
};
static_assert(offsetof(PlayerCharacter, flagsBEC) == 0xBEC, "flag byte offset");
