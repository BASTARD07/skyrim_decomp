// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8d95e0 MovementParameters::SetStyle_8d95e0
// Adapted bodies: none
#include "CombatPath_8d95e0.h"

// Implements MovementParameters::SetStyle_8d95e0 matching the pinned binary behavior.
extern "C" void BuildMovementParameters_8d96b0(CombatPath* a_self, float a_speed);

// external: 0x1408d96b0

// SetStyle_8d95e0: GUESS(low)
extern "C" void SetStyle_8d95e0(CombatPath* __restrict a_self, int a_style)
{
    if (a_self->style == static_cast<std::uint32_t>(a_style)) {
        return;
    }
    a_self->style = static_cast<std::uint32_t>(a_style);
    BuildMovementParameters_8d96b0(a_self, g_styleEntryTable[a_style]->speedParam);
}
