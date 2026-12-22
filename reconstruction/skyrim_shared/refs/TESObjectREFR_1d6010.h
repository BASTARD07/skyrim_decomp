// Source exposure: mixed (the pinned image listing).
// Code origin: original, from the pinned image listing; declarations as labelled below
// TESObjectREFR::Function1d6010, TESObjectREFR::objectReference, LeveledTable1d6010, LeveledTable1d6010::list, LeveledList1d6010, LeveledList1d6010::count, LeveledList1d6010::entries, LeveledEntry1d6010, LeveledEntry1d6010::level, LeveledEntry1d6010::value, FindLeveledTable1d3490, LeveledTable1d6010::Function1d3690, unk*: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;
class TESBoundObject;

struct LeveledEntry1d6010
{
    std::uint8_t  unk00;   // 00
    std::uint8_t  level;   // 01
    std::uint8_t  unk02[2];
    std::uint32_t value;   // 04
};

struct LeveledList1d6010
{
    std::uint8_t         unk00[4];
    std::uint8_t         count;    // 04
    std::uint8_t         unk05[3];
    LeveledEntry1d6010** entries;  // 08
};

class LeveledTable1d6010
{
public:
    std::uint32_t Function1d3690(TESObjectREFR* a_ref);

    std::uint8_t       unk00[8];
    LeveledList1d6010* list;  // 08
};

LeveledTable1d6010* FindLeveledTable1d3490(TESBoundObject* a_base);

class TESObjectREFR
{
public:
    static std::uint32_t Function1d6010(TESObjectREFR* a_ref, float a_amount);

    std::uint8_t    unk00[0x40];
    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "base object offset");
