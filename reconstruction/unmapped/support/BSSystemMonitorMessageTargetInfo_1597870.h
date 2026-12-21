// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: written from the pinned image listing for 0x1597870.
// SPDX-License-Identifier: CC0-1.0
// BSSystemMonitorMessageTargetInfo, fields, name: GUESS(low)
// BSSystemMonitorMessageTargetInfo::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int strcpy_s(
    char* dst, std::size_t dstSize, const char* src);  // external: 0x17c91f0

class BSSystemMonitorMessageTargetInfo
{
public:
    explicit BSSystemMonitorMessageTargetInfo(const char* srcName);  // compared: 0x1597870

    std::uint32_t kind;   // 00
    std::uint32_t size;   // 04
    std::uint32_t count;  // 08
    char          name[0x20];  // 0C
};
static_assert(offsetof(BSSystemMonitorMessageTargetInfo, size) == 0x04, "size offset");
static_assert(offsetof(BSSystemMonitorMessageTargetInfo, count) == 0x08, "count offset");
static_assert(offsetof(BSSystemMonitorMessageTargetInfo, name) == 0x0C, "name offset");
static_assert(sizeof(BSSystemMonitorMessageTargetInfo) == 0x2C, "BSSystemMonitorMessageTargetInfo size");
