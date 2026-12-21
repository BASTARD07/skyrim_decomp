// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSAIOperationsMeter: GUESS(low)
// BGSAIOperationsMeter::NewFrame: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk04, unk08, unk0C, unk10, unk18, unk1C, unk20, unk24, unk28, unk2C, g_defaultFrameCounter20B0EB0: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

extern std::uint32_t g_defaultFrameCounter20B0EB0;

class BGSAIOperationsMeter
{
public:
    void NewFrame();  // compared: 0x447890

    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10[2];  // 10
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint32_t unk2C;  // 2C
};
static_assert(offsetof(BGSAIOperationsMeter, unk04) == 0x04, "BGSAIOperationsMeter::unk04 offset");
static_assert(offsetof(BGSAIOperationsMeter, unk08) == 0x08, "BGSAIOperationsMeter::unk08 offset");
static_assert(offsetof(BGSAIOperationsMeter, unk0C) == 0x0C, "BGSAIOperationsMeter::unk0C offset");
static_assert(offsetof(BGSAIOperationsMeter, unk18) == 0x18, "BGSAIOperationsMeter::unk18 offset");
static_assert(offsetof(BGSAIOperationsMeter, unk1C) == 0x1C, "BGSAIOperationsMeter::unk1C offset");
static_assert(offsetof(BGSAIOperationsMeter, unk24) == 0x24, "BGSAIOperationsMeter::unk24 offset");
static_assert(offsetof(BGSAIOperationsMeter, unk2C) == 0x2C, "BGSAIOperationsMeter::unk2C offset");
static_assert(sizeof(BGSAIOperationsMeter) == 0x30, "BGSAIOperationsMeter size");
