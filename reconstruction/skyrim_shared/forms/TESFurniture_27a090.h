// Source exposure: mixed (CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// TESFurniture, TESFurniture::sub_140224500: CRASHLOGGER_PDB(59818@2026.10.24)
// unk14, HashLocal, Entry, Unk27a090Arg: GUESS(low); local standin view read from the listing
// g_hashEntries, g_hashCount, g_hashSentinel, ComputeHash: GUESS(low) STANDIN; external table symbols for the comparator to bind
#pragma once

#include <cstddef>
#include <cstdint>

struct HashLocal
{
    std::uint32_t hash;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(HashLocal) == 0x8, "HashLocal size");

void ComputeHash(HashLocal* a_local, std::uint32_t a_key);

struct Entry
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    void* value;          // 08
    Entry* next;          // 10
};
static_assert(sizeof(Entry) == 0x18, "Entry size");

extern Entry* g_hashEntries;
extern std::uint32_t g_hashCount;
extern Entry* g_hashSentinel;

struct Unk27a090Arg
{
    void** vtbl;  // 00
};

class TESFurniture
{
public:
    bool sub_140224500(Unk27a090Arg* a_arg);  // compared: 0x27a090

    std::uint8_t unk00[0x14];  // 00
    std::uint32_t unk14;       // 14
    std::uint8_t unk18[0xD8];  // 18
};
static_assert(sizeof(TESFurniture) == 0xF0, "TESFurniture size");
static_assert(offsetof(TESFurniture, unk14) == 0x14, "unk14 offset");
