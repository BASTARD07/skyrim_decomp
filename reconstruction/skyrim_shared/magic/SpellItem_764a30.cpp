// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x764a30 SpellItem::sub_1406BC050
// Adapted bodies: none
// Slot108Result764a30, field04, PlayerCharacter, PlayerNested764a30, Virtual1, PlayerWithNested764a30, nested, g_playerSingleton764a30, g_required764a30, Helper764a30: GUESS(low)
#include "SpellItem_764a30.h"

#include <cstdint>

class PlayerCharacter764a30;

extern PlayerCharacter764a30* g_playerSingleton764a30;
extern std::int32_t g_required764a30;
extern void Helper764a30(PlayerCharacter764a30* a_singleton, SpellItem* a_spell);

namespace
{
    struct Slot108Result764a30
    {
        std::uint8_t unknown00[4];
        std::uint32_t field04;
    };

    class PlayerNested764a30
    {
    public:
        virtual ~PlayerNested764a30();
        virtual float Virtual1(std::uint32_t a_type);
        std::uint8_t unknown08[0xB0];
    };

    struct PlayerWithNested764a30
    {
        std::uint8_t unknown00[0xB8];
        PlayerNested764a30 nested;
    };
}

std::int32_t SpellItem::sub_1406BC050()
{
    const auto* data = reinterpret_cast<const Slot108Result764a30*>(GetData1());
    if ((data->field04 & 0x20000) == 0) {
        return 1;
    }
    std::uint32_t skill = static_cast<std::uint32_t>(GetAssociatedSkill());
    if (static_cast<std::uint32_t>(skill - 6) <= 0x11) {
        auto* holder = reinterpret_cast<PlayerWithNested764a30*>(g_playerSingleton764a30);
        float value = holder->nested.Virtual1(skill);
        if (static_cast<std::int32_t>(value) < g_required764a30) {
            return 1;
        }
    }
    Helper764a30(g_playerSingleton764a30, this);
    return 1;
}
