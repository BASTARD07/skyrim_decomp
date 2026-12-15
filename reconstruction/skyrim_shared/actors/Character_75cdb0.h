// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// Character, Character::Function675bc0: STANDIN GUESS(low)
// Character::Function75cdb0, Character::Function75cae0, Character::unk00, Character::unk200, Character::unkB28, Character::table, Character::slots, Character::slotCount, Table75cdb0, Table75cdb0::unk00, Table75cdb0::entries, Entry75cdb0, Entry75cdb0::unk00, Entry75cdb0::list, List75cdb0, List75cdb0::data, List75cdb0::unk08, List75cdb0::size, Item75cdb0, Item75cdb0::id, Slot75cdb0, Slot75cdb0::unk00, Slot75cdb0::value, Slot75cdb0::scaled, Source75cdb0, Source75cdb0::Function3c86b0, Record75cdb0, Record75cdb0::value, Record75cdb0::unk04, Record75cdb0::delta: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Item75cdb0
{
    std::uint16_t id;  // 00
};

struct List75cdb0
{
    Item75cdb0**  data;        // 00
    std::uint8_t  unk08[8];    // 08
    std::uint32_t size;        // 10
};
static_assert(offsetof(List75cdb0, size) == 16, "List75cdb0::size offset");

struct Entry75cdb0
{
    std::uint8_t unk00[0x90];  // 00
    List75cdb0*  list;         // 90
};
static_assert(offsetof(Entry75cdb0, list) == 144, "Entry75cdb0::list offset");

struct Table75cdb0
{
    std::uint8_t unk00[0x4A8];  // 00
    Entry75cdb0* entries[1];    // 4A8
};
static_assert(offsetof(Table75cdb0, entries) == 1192, "Table75cdb0::entries offset");

struct Slot75cdb0
{
    std::uint8_t  unk00[8];  // 00
    std::uint32_t value;     // 08
    float         scaled;    // 0C
};
static_assert(offsetof(Slot75cdb0, scaled) == 12, "Slot75cdb0::scaled offset");

struct Record75cdb0
{
    std::uint32_t value;      // 00
    std::uint8_t  unk04[4];   // 04
    std::int8_t   delta;      // 08
};
static_assert(offsetof(Record75cdb0, delta) == 8, "Record75cdb0::delta offset");

class Source75cdb0
{
public:
    Record75cdb0* Function3c86b0(std::uint16_t a_id);
};

class Character
{
public:
    void         Function75cdb0(Source75cdb0* a_source);
    void         Function75cae0();
    std::int32_t Function675bc0();

    std::uint8_t  unk00[0x1F8];  // 00
    Table75cdb0*  table;         // 1F8
    std::uint8_t  unk200[0x920]; // 200
    Slot75cdb0**  slots;         // B20
    std::uint8_t  unkB28[8];     // B28
    std::uint32_t slotCount;     // B30
};
static_assert(offsetof(Character, table) == 504, "Character::table offset");
static_assert(offsetof(Character, slots) == 2848, "Character::slots offset");
static_assert(offsetof(Character, slotCount) == 2864, "Character::slotCount offset");
