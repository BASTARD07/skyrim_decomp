// Source exposure: mixed (template: pinned image and cited public names; this copy: automated local comparison with the pinned build, no listing read)
// Code origin: copy of the matched 0x11cc870 (skyrim_shared/pathfinding/CheckGoalReachedFunctor_11cc870), made by the template generator from the repository source: names replaced by placeholders, the member offset taken from machine-determined local operand differences with the pinned build; later the members were named by offset; no listing was read for this copy, which was checked only by automated local comparison with the pinned build. The template's own origin: original reconstruction using cited names and stand-in layouts.
// SPDX-License-Identifier: CC0-1.0
// Ownerf6d010: GUESS(low) STANDIN
// ICheckEndReachedFunctor: EXE_RTTI; declared in CheckGoalReachedFunctor_11cc870.h; as the base of Ownerf6d010 a low-confidence guess carried from the twin
#pragma once
#include "CheckGoalReachedFunctor_11cc870.h"

class Ownerf6d010 : public ICheckEndReachedFunctor
{
public:
    Ownerf6d010();
    ~Ownerf6d010() override;

    std::uint8_t unk08[0x40];  // 08
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
};
static_assert(sizeof(Ownerf6d010) == 0x50, "Ownerf6d010 size");
