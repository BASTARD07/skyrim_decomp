// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ApplyModeConfig, ModeConfigDst, ModeConfigSrc, mode, unk00, unk04, unk08, unk0C, unk10, unk14, unk10Gap, flags3B, kModeMask, kModeBit2, kModeBit3: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

constexpr std::uint8_t kModeBit2 = 0x04u;
constexpr std::uint8_t kModeBit3 = 0x08u;
constexpr std::uint8_t kModeMask = 0x0Cu;

struct ModeConfigSrc
{
    std::uint32_t mode;   // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint32_t unk10;  // 10
    std::uint32_t unk14;  // 14
};
static_assert(offsetof(ModeConfigSrc, unk10) == 0x10, "ModeConfigSrc::unk10 offset");
static_assert(offsetof(ModeConfigSrc, unk14) == 0x14, "ModeConfigSrc::unk14 offset");

struct ModeConfigDst
{
    std::uint32_t unk00;        // 00
    std::uint32_t unk04;        // 04
    std::uint32_t unk08;        // 08
    std::uint32_t unk0C;        // 0C
    std::uint8_t unk10Gap[43];  // 10
    std::uint8_t flags3B;       // 3B
};
static_assert(offsetof(ModeConfigDst, unk0C) == 0x0C, "ModeConfigDst::unk0C offset");
static_assert(offsetof(ModeConfigDst, flags3B) == 0x3B, "ModeConfigDst::flags3B offset");

void ApplyModeConfig(ModeConfigDst* a_dst, const ModeConfigSrc* a_src);  // compared: 0x11cb0e0
