// Source exposure: mixed (the pinned image listing; the accepted headers TextRecord1263460_126c430.h, HookedText_1268750.h, InlineText126ba90.h and InlineText126bc50.h with what they include, labelled there).
// Code origin: original, using the compiler's standard vector with the accepted record, text and allocator declarations.
// SPDX-License-Identifier: CC0-1.0
// Section126c2a0, unk00, unk18, unk30, unk70, unkB8, unkC0, a_other: GUESS(low)
// Sections126c2a0: GUESS(low)
// TextRecords126c430: from TextRecord1263460_126c430.h, labelled there; HookAllocator126c5e0: from Item126c5e0.h, labelled there
// RecordText1263460: from RecordText1263460.h, labelled there
// InlineText126ba90: from unmapped/buffers/InlineText126ba90.h, labelled there; InlineText126bc50: from unmapped/buffers/InlineText126bc50.h, labelled there; HookedText: from unmapped/buffers/HookedText_1268750.h, labelled there
// Adapted bodies: none; the copy constructor is the compiler's standard vector template.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "TextRecord1263460_126c430.h"
#include "unmapped/buffers/HookedText_1268750.h"
#include "unmapped/buffers/InlineText126ba90.h"
#include "unmapped/buffers/InlineText126bc50.h"

// The item that Item126c5e0.h lists as Item126c2a0 with raw blocks, here with the types of its members, which the copy needs.
// That header cannot take these types: its unit is built without the folder that the text headers name their own includes from.
struct Section126c2a0
{
    Section126c2a0(const Section126c2a0& a_other) = default;
    ~Section126c2a0();  // callee at 0x126e8c0, declared only

    TextRecords126c430 unk00;  // 00
    TextRecords126c430 unk18;  // 18

    RecordText1263460<InlineText126ba90> unk30;  // 30
    RecordText1263460<InlineText126bc50> unk70;  // 70

    std::uint64_t    unkB8;  // B8
    HookedText<0x28> unkC0;  // C0
};
static_assert(offsetof(Section126c2a0, unk30) == 0x30, "Section126c2a0::unk30 offset");
static_assert(offsetof(Section126c2a0, unk70) == 0x70, "Section126c2a0::unk70 offset");
static_assert(offsetof(Section126c2a0, unkC0) == 0xC0, "Section126c2a0::unkC0 offset");
static_assert(sizeof(Section126c2a0) == 0x108, "Section126c2a0 size");

using Sections126c2a0 = std::vector<Section126c2a0, HookAllocator126c5e0<Section126c2a0>>;

// noinline: the target calls this instance out of line
template <>
void Sections126c2a0::_Xlength();  // callee at 0x1274200, declared only
