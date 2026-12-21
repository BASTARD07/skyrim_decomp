// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: written from the pinned image listing for 0x5d44d0.
// SPDX-License-Identifier: CC0-1.0
// 0x5d44d0 IsSpellTargetFunctor::Visit
// Adapted bodies: none
#include "IsSpellTargetFunctor_5d44d0.h"

std::uint32_t IsSpellTargetFunctor::Visit(ActiveEffect* a_effect)
{
    return (m_found = (a_effect && a_effect->spell == m_spell &&
                       !a_effect->effect->IsHostile() &&
                       ((static_cast<std::uint8_t>(a_effect->flags >> 18)) & 1) == 0))
               ? 0U
               : 1U;
}
