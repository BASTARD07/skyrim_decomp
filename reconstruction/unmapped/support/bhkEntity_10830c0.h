// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// bhkEntity::Func48_140DDCC00: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkEntity, bhkWorldObject_10830c0, hkEntity_10830c0, hkRefObj_10830c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct hkRefObj_10830c0
{
    void RemoveReference();  // 0xaa2770
};

struct hkEntity_10830c0
{
    std::uint8_t unk00[0x2b0];  // 0x000
    hkRefObj_10830c0* child;    // 0x2b0
};
static_assert(offsetof(hkEntity_10830c0, child) == 0x2b0, "child offset");

class bhkWorldObject_10830c0
{
public:
    void Unk_30();  // 0x1082b90

    std::uint8_t unk00[0x10];  // 0x00
    hkEntity_10830c0* entity;  // 0x10
};
static_assert(offsetof(bhkWorldObject_10830c0, entity) == 0x10, "entity offset");

class bhkEntity : public bhkWorldObject_10830c0
{
public:
    void Func48_140DDCC00();  // compared: 0x10830c0
};
