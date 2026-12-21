// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// 0x151b40 MagicItem::Function151b40
// Adapted bodies: none
#include "MagicItem_151b40.h"

// Traverses the item's effects with a summary functor and returns its accumulated value.
std::uint32_t MagicItem::Function151b40()
{
    EffectSummaryFunctor functor;
    Traverse(functor);
    return functor.result;
}
