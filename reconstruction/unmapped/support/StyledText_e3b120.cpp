// Source exposure: mixed (this project's unit for 0xe6c1a0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe3b120 StyledText_e3b120::StyledText_e3b120
#include "StyledText_e3b120.h"

// Starts empty, with default formats from the allocator.
StyledText_e3b120::StyledText_e3b120(FormatAllocator_e3b120* a_allocator) :
    allocator(a_allocator),
    unk18(0),
    unk20(0),
    unk28(0),
    flags(0)
{
    paragraphFormat.Take(a_allocator->MakeParagraphFormat(ParagraphFormat_e3b120()));
    characterFormat.Take(a_allocator->MakeCharacterFormat(a_allocator->defaultFormat));
}
