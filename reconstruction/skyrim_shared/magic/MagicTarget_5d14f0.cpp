// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis
// Code origin: original reconstruction from binary analysis.
// 0x5d14f0 MagicTarget::Function5d14f0
// Adapted bodies: none
#include "MagicTarget_5d14f0.h"

// Checks active effects on this target using a stack-allocated archetype visitor.
bool MagicTarget::Function5d14f0(std::uint32_t archetype)
{
    ArchetypeVisitor visitor(archetype);
    VisitEffects(GetActiveEffectList(), visitor);
    return visitor.found;
}
