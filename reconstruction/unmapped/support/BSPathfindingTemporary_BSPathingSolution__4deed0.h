// Source exposure: binary-analysis (pinned image listing and CrashLogger PDB name map).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSPathfindingTemporary_BSPathingSolution_::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPathfindingTemporary_BSPathingSolution_, PathTempBase4deed0, PathTempInner4deed0, kVftable18dcf38, FreeSized4deed0, ReleaseInner4deed0, refCount, inner, unk0C, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const void* const kVftable18dcf38[];  // rva: 0x18dcf38

struct PathTempInner4deed0 {
    // volatile: decremented via _InterlockedDecrement in destructor.
    volatile long refCount;   // 00
    std::uint8_t  unk04[0xAC];

    ~PathTempInner4deed0();  // callee at 0x11d7300, declared only
};
static_assert(sizeof(PathTempInner4deed0) == 0xB0, "PathTempInner4deed0 size");

class BSPathfindingTemporary_BSPathingSolution_
{
public:
    virtual ~BSPathfindingTemporary_BSPathingSolution_();  // compared: 0x4deed0

    PathTempInner4deed0 inner;  // 08
};
static_assert(offsetof(BSPathfindingTemporary_BSPathingSolution_, inner) == 0x8, "inner offset");
static_assert(sizeof(BSPathfindingTemporary_BSPathingSolution_) == 0xB8, "BSPathfindingTemporary_BSPathingSolution_ size");
