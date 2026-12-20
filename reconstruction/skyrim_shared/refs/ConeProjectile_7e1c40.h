// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ConeProjectile, WriteToSaveGame_140735780, unk00, unk1E0, unk1E4, unk1E8, unk1EC, unk1F0, unk1FC, BaseSaveGame: GUESS(low)
// BGSSaveGameBuffer, SaveDataEndian: GUESS(low); the callee is named as the pack names it
#pragma once

#include <cstdint>
#include <cstddef>

class BGSSaveGameBuffer
{
public:
    void SaveDataEndian(const void* a_src, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_arg);
};

class ConeProjectile
{
public:
    void WriteToSaveGame_140735780(BGSSaveGameBuffer* a_buf);
    void BaseSaveGame(BGSSaveGameBuffer* a_buf);  // callee at 0x7fb000

    std::uint8_t unk00[0x1E0];   // 00
    std::uint32_t unk1E0;       // 1E0
    std::uint32_t unk1E4;       // 1E4
    std::uint32_t unk1E8;       // 1E8
    std::uint32_t unk1EC;       // 1EC
    float unk1F0[3];            // 1F0
    std::uint8_t unk1FC[0x1C];   // 1FC
};
static_assert(offsetof(ConeProjectile, unk1E0) == 0x1E0, "unk1E0 offset");
static_assert(offsetof(ConeProjectile, unk1F0) == 0x1F0, "unk1F0 offset");
static_assert(sizeof(ConeProjectile) == 0x218, "ConeProjectile size");
