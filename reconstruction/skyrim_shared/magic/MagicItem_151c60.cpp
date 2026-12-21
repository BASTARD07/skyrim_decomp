// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// 0x151c60 MagicItem::Function151c60
// Adapted bodies: none
#include "MagicItem_151c60.h"

// Traverses the item's effects to locate a matching target and returns its index or -1.
std::int32_t MagicItem::Function151c60(const void* searchTarget)
{
    EffectFindTargetFunctor functor(searchTarget);
    Traverse(functor);
    return functor.indexCount;
}
