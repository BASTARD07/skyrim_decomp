// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor, CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::Func0_1408697C0: CRASHLOGGER_PDB(59818@2026.10.24)
// PlayerState91d9a0, unk00, unkBEB, gPlayerSingleton: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct PlayerState91d9a0
{
    std::uint8_t unk00[0xBEB];  // 000
    std::uint8_t unkBEB;        // BEB
};
static_assert(offsetof(PlayerState91d9a0, unkBEB) == 0xBEB, "PlayerState91d9a0::unkBEB offset");

extern PlayerState91d9a0* gPlayerSingleton;

class CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor
{
public:
    CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor();
    virtual ~CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor();  // compared: 0x91d9a0
};
static_assert(sizeof(CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor) == 0x08, "functor size");
