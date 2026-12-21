// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// 0x151bd0 MagicItem::Function151bd0
// Adapted bodies: none
#include "MagicItem_151bd0.h"

// Traverses the item's effects with a summary functor and returns its accumulated value.
std::uint32_t MagicItem::Function151bd0()
{
    EffectSummaryFunctor functor;
    Traverse(functor);
    return functor.result;
}
