// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x91d9a0 CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::Func0_1408697C0
// CI hash: 0x91d9a0 ??_GCraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor.h"

// Not compared: defined so the compiler emits the vftable and deleting destructor.
CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor()
{
}

// Clears flag bit 7 at offset 0xBEB on the player singleton during functor destruction.
CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor::~CraftingSubMenus__AlchemyMenu__ModEffectivenessFunctor()
{
    gPlayerSingleton->unkBEB &= ~0x80U;
}
