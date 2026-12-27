// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through bscore/BSTHashMap_3dad50.h; the pinned image listing; through gamebryo/nimain/NiPointer_4cb130.h).
// Code origin: original declarations from the pinned image listing; BGSAttackData::operator new adapted from the sibling body cited below; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406a0000_4_f4.cpp:287 BGSAttackData::operator new (operatornew in the origin check; CC0-1.0)
// Adapted bodies: BGSAttackData::operator new (in this header), BGSAttackDataMap::Copy (in the .cpp)
// TESRace, SpellItem, BGSKeyword, AttackData, damageMult, attackChance, attackSpell, attackAngle, strikeAngle, staggerOffset, attackType, knockDown, recoveryTime, staminaMult, BGSAttackData, event, BGSAttackDataMap, attackDataMap, defaultDataRace, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk34, a_rhs, a_size, AttackDataTable, a_other: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
// data: GUESS(low)
// BSTHashMap, iterator, begin, end, GetAt, SetAtImpl, NoOpPreviousValueFunctor: from bscore/BSTHashMap_3dad50.h, labelled there
// BSFixedString, Copy: from bscore/BSFixedString.h, labelled there
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
// NiPointer, NiRefObject: from gamebryo/nimain/NiPointer_4cb130.h, labelled there
#pragma once

#include <cstdint>
#include <cstring>

#include "../../../bscore/BSFixedString.h"
#include "../../../bscore/BSTHashMap_3dad50.h"
#include "../../../gamebryo/nimain/NiPointer_4cb130.h"

class TESRace;
class SpellItem;
class BGSKeyword;

struct AttackData
{
    float         damageMult;     // 00
    float         attackChance;   // 04
    SpellItem*    attackSpell;    // 08
    std::uint32_t flags;          // 10
    float         attackAngle;    // 14
    float         strikeAngle;    // 18
    float         staggerOffset;  // 1C
    BGSKeyword*   attackType;     // 20
    float         knockDown;      // 28
    float         recoveryTime;   // 2C
    float         staminaMult;    // 30
    std::uint32_t unk34;          // 34
};
static_assert(sizeof(AttackData) == 0x38, "AttackData size");

// One attack of a race or an actor: the animation event that starts it, and its numbers.
class BGSAttackData : public NiRefObject
{
public:
    BGSAttackData();  // callee at 0x449d80
    ~BGSAttackData() override;

    BGSAttackData& operator=(const BGSAttackData& a_rhs)
    {
        event.Copy(a_rhs.event);
        memcpy_s(&data, sizeof(data), &a_rhs.data, sizeof(a_rhs.data));
        return *this;
    }

    // Takes the memory of an attack from the game's shared heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSFixedString event;  // 10
    AttackData    data;   // 18
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");

// The attacks by event name.
using AttackDataTable = BSTHashMap<BSFixedString, NiPointer<BGSAttackData>>;

// The attacks of a race.
class BGSAttackDataMap : public NiRefObject
{
public:
    void Clear();                         // callee at 0x44a110
    void Copy(const BGSAttackDataMap* a_other);  // compared: 0x44a880

private:
    AttackDataTable attackDataMap;    // 10
    TESRace*        defaultDataRace;  // 40
};
static_assert(sizeof(BGSAttackDataMap) == 0x48, "BGSAttackDataMap size");
