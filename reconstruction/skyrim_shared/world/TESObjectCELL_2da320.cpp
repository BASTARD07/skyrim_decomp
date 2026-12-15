// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2da320 TESObjectCELL::sub_1402800B0
// Adapted bodies: none
#include "TESObjectCELL_2da320.h"
#include "../../unmapped/leaves/TableStoreLeaf2bfca0.h"

#include <cstddef>
#include <cstdint>

// TES, TESObjectCELL fields read here, flag137, flag138, g_tes32303b8: GUESS(low)
// BGSDecalManager, BGSDecalManager::Function1ffdf0, g_decalManager21a3df8: GUESS(low)
// Owner104df40::Function104df40, g_flag3336528: GUESS(low)
// LeafForward2dc490: GUESS(low) STANDIN
class TES
{
public:
    std::uint8_t unk000[0x137];
    std::uint8_t flag137;
    std::uint8_t flag138;
};

class BGSDecalManager
{
public:
    void Function1ffdf0();
};

class Owner104df40
{
public:
    static void Function104df40(std::uint8_t value);
};

extern TES*              g_tes32303b8;
extern BGSDecalManager*  g_decalManager21a3df8;
extern std::uint8_t      g_flag3336528;

class LeafForward2dc490 : public TableStoreLeaf2bfca0
{
};

void TESObjectCELL::sub_1402800B0()
{
    std::uint8_t savedFlag = g_flag3336528;
    Owner104df40::Function104df40(1);
    LeafForward2dc490 leaf;
    Function2bfd50(&leaf);
    TES* tes = g_tes32303b8;
    if (tes->flag137 != 0 || tes->flag138 != 0) {
        g_decalManager21a3df8->Function1ffdf0();
    }
    Owner104df40::Function104df40(savedFlag);
}
