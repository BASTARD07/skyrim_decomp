// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalHitToMiscStatHandler::vfunc_1: CRASHLOGGER_PDB(59818@2026.10.24)
// CriticalHitToMiscStatHandler, CriticalHitEvent_66dfa0, Aggressor_66dfa0, AggressorVtbl_66dfa0, Weapon_66dfa0, IncrementMiscStat_66dfa0, g_statCriticalHits_66dfa0, g_statSneakAttacks_66dfa0, g_statBackstabs_66dfa0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Aggressor_66dfa0;

struct AggressorVtbl_66dfa0
{
    std::uint8_t unk00[0x7f8];                                          // 0x000
    bool (*HasFlag)(const Aggressor_66dfa0* a_self, std::uint8_t a_id); // 0x7f8
};
static_assert(offsetof(AggressorVtbl_66dfa0, HasFlag) == 0x7f8, "HasFlag offset");

struct Aggressor_66dfa0
{
    const AggressorVtbl_66dfa0* vtbl;  // 0x00
};

struct Weapon_66dfa0
{
    std::uint8_t unk00[0x19d];  // 0x000
    std::uint8_t animType;      // 0x19d
};
static_assert(offsetof(Weapon_66dfa0, animType) == 0x19d, "animType offset");

struct CriticalHitEvent_66dfa0
{
    Aggressor_66dfa0* aggressor;  // 0x00
    Weapon_66dfa0* weapon;        // 0x08
    bool isSneakAttack;           // 0x10
};
static_assert(offsetof(CriticalHitEvent_66dfa0, weapon) == 0x08, "weapon offset");
static_assert(offsetof(CriticalHitEvent_66dfa0, isSneakAttack) == 0x10, "isSneakAttack offset");

void IncrementMiscStat_66dfa0(const char* const* a_stat, std::int32_t a_delta);  // 0x24a2a0

extern const char* g_statCriticalHits_66dfa0;  // rva: 0x31a5190
extern const char* g_statSneakAttacks_66dfa0;  // rva: 0x31a5198
extern const char* g_statBackstabs_66dfa0;     // rva: 0x31a51a0

class CriticalHitToMiscStatHandler
{
public:
    std::uint32_t vfunc_1(const CriticalHitEvent_66dfa0* a_event);  // compared: 0x66dfa0
};
