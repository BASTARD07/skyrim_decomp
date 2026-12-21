// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0xe77b80.
// SPDX-License-Identifier: CC0-1.0
// Highlighter, HighlightInfo, HighlightDesc, GetHighlighterPtr, fields: GUESS(low)
// Highlighter::SetHighlighter: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

struct HighlightInfo
{
    std::uint32_t color;    // 00
    std::uint32_t style;    // 04
    std::uint32_t flags;    // 08
    std::uint8_t  enabled;  // 0C
};
static_assert(offsetof(HighlightInfo, enabled) == 0x0C, "HighlightInfo::enabled offset");

struct HighlightDesc
{
    std::uint8_t  pad00[0x2C];  // 00
    std::uint32_t color;        // 2C
    std::uint32_t style;        // 30
    std::uint32_t flags;        // 34
    std::uint8_t  enabled;      // 38
};
static_assert(offsetof(HighlightDesc, color) == 0x2C, "HighlightDesc::color offset");
static_assert(offsetof(HighlightDesc, enabled) == 0x38, "HighlightDesc::enabled offset");

class Highlighter
{
public:
    HighlightDesc* GetHighlighterPtr(std::uint32_t id);                       // external: 0xe76f30
    bool SetHighlighter(std::uint32_t id, const HighlightInfo* info);         // compared: 0xe77b80

    std::uint8_t pad00[0x30];  // 00
    bool         valid;        // 30
    bool         dirty;        // 31
};
static_assert(offsetof(Highlighter, valid) == 0x30, "Highlighter::valid offset");
static_assert(offsetof(Highlighter, dirty) == 0x31, "Highlighter::dirty offset");
