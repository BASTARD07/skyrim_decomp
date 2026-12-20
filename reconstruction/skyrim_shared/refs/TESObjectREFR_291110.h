// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// TESObjectREFR, TESObjectREFR::Function291110, vtable, parentCell, extraList: GUESS(low)
// TESObjectREFRVtbl, TESObjectCELL, TESObjectCELL::cellFlags: GUESS(low)
// ExtraDataList, ExtraDataList::GetByType, Function292ef0: GUESS(low)
// g_gridsToLoad2079eb0, g_loadedGridCount207b628: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

// The reference virtual table, kept only as deep as the slot the body calls.
struct TESObjectREFRVtbl
{
    void* slot00;        // 00
    void* unk08[0x42];   // 08 .. 0x210
    bool (*GetFullLODRef)(TESObjectREFR* self);  // 218
};
static_assert(offsetof(TESObjectREFRVtbl, GetFullLODRef) == 0x218, "GetFullLODRef slot");

class TESObjectCELL
{
public:
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t cellFlags;  // 10
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x10, "cell flags offset");

class ExtraDataList
{
public:
    void* GetByType(std::uint32_t type);

    std::uint64_t unk0E;  // 0E
    std::uint64_t unk16;  // 16
    std::uint64_t unk1E;  // 1E
    std::uint64_t unk26;  // 26
    std::uint64_t unk2E;  // 2E
};

// Reads the flag kept in the 0xA5 extra-data record; the second parameter is the out flag.
void Function292ef0(ExtraDataList* extra, bool* out);

extern std::uint32_t g_gridsToLoad2079eb0;
extern std::uint32_t g_loadedGridCount207b628;

class TESObjectREFR
{
public:
    // Reports the 0xA5 extra-data flag for an attached reference that is not already full-LOD.
    bool Function291110();  // compared: 0x291110

    TESObjectREFRVtbl* vtable;  // 00
    std::uint8_t unk08[0x58];  // 08
    TESObjectCELL* parentCell;  // 60
    std::uint64_t unk68;  // 68
    ExtraDataList extraList;  // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
static_assert(sizeof(TESObjectREFR) == 0x98, "reference view size");
