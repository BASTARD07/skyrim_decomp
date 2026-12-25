// Source exposure: mixed (pinned-image observations; the sibling reconstruction named below; CommonLibSSE-NG names; the merged units skyrim_shared/forms/TESSpellList_1f2020.cpp and TESSpellList_1f2080.cpp, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling reconstruction, checked against the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140167660.cpp:1
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESSpellList.cpp:339 (HasLeveledSpell, through the merged unit)
// 0x1f1740 TESSpellList::AddLevSpell
// TESSpellList: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); name as the sibling has it
// TESSpellList::AddLevSpell, SpellData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList::HasLeveledSpell: SIBLING(fo4-private@1b765c70, author-permission)
// SpellData::spells, SpellData::levSpells, SpellData::shouts, numSpells, numLevSpells, numShouts, spellData, SpellItem, TESLevSpell, TESShout, a_spell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerBaseHead1f1740, PlayerBase1f1740, PlayerActor1f1740, actorBase, g_player3230778, GameHeap1f1740, g_gameHeap369a810, g_gameHeapState369ac98, GameHeapEnsure_cde810, GameHeapFree_cde6a0, unk00, unk08, heap, state, memory, aligned, a_memory, size, found, data, i: GUESS(low)
// Adapted bodies: AddLevSpell, from src/f4global/f4g_140167660.cpp (0x140167660) of momusdigital/f4_decomp@ac7151ed, CC0-1.0; HasLeveledSpell, the loop of the merged skyrim_shared/forms/TESSpellList_1f2020.cpp and TESSpellList_1f2080.cpp, adapted there from fo4-private@1b765c70 src/Shared/FormComponents/TESSpellList.cpp, author-permission.
#pragma once

#include <cstddef>
#include <cstdint>

class SpellItem;
class TESLevSpell;
class TESShout;

struct GameHeap1f1740;
// The game heap and its set-up state.
extern GameHeap1f1740 g_gameHeap369a810;  // 0x369a810
// Two once the heap has been set up.
extern std::uint32_t g_gameHeapState369ac98;  // 0x369ac98
void GameHeapEnsure_cde810(GameHeap1f1740* heap, std::uint32_t* state);  // 0xcde810
void GameHeapFree_cde6a0(GameHeap1f1740* heap, void* memory, bool aligned);  // 0xcde6a0

// The game replaces the array delete: a block goes back to its own heap, set up on first use.
inline void operator delete[](void* a_memory)
{
    if (g_gameHeapState369ac98 != 2) {
        GameHeapEnsure_cde810(&g_gameHeap369a810, &g_gameHeapState369ac98);
    }
    GameHeapFree_cde6a0(&g_gameHeap369a810, a_memory, false);
}

class TESSpellList
{
public:
    // The three lists a record holds, each with its count.
    struct SpellData
    {
        // A new set of lists starts empty.
        SpellData() : spells(nullptr), levSpells(nullptr), shouts(nullptr), numSpells(0), numLevSpells(0), numShouts(0) {}
        static void* operator new(std::size_t size);  // 0x10b9f0
        // Matches the new above if the construction fails.
        static void operator delete(void* memory);  // declared only

        SpellItem**    spells;        // 00
        TESLevSpell**  levSpells;     // 08
        TESShout**     shouts;        // 10
        std::uint32_t  numSpells;     // 18
        std::uint32_t  numLevSpells;  // 1C
        std::uint32_t  numShouts;     // 20
    };

    virtual ~TESSpellList();

    // Tells whether the leveled spell is in the list. The game also has it as a function of its own at 0x1f2080.
    bool HasLeveledSpell(TESLevSpell* a_spell) const
    {
        bool found = false;
        SpellData* data = spellData;
        if (data) {
            for (std::uint32_t i = 0; i < data->numLevSpells; ++i) {
                if (data->levSpells[i] == a_spell) {
                    found = true;
                    i = data->numLevSpells;
                }
            }
        }
        return found;
    }
    bool AddLevSpell(TESLevSpell* a_spell);

    SpellData* spellData;  // 08
};

struct PlayerBaseHead1f1740
{
    virtual ~PlayerBaseHead1f1740();

    std::uint8_t unk08[0x98];  // 08
};

class PlayerBase1f1740 : public PlayerBaseHead1f1740, public TESSpellList
{
};

struct PlayerActor1f1740
{
    std::uint8_t     unk00[0x40];  // 00
    PlayerBase1f1740* actorBase;    // 40
};

// The player; its own base record keeps the list it has.
extern PlayerActor1f1740* g_player3230778;  // 0x3230778
