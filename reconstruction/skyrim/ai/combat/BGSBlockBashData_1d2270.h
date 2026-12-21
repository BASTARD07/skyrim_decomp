// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSBlockBashData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function1d2270, ResolvedForm1d2270, ResolvedForm1d2270::type1A, ResolveByName1d2270, ApplyResolved1d2270, LookupForm1d2270, field08, field10: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/BaseFormComponent.h"

struct ResolvedForm1d2270
{
    std::uint8_t unknown00[0x1A];  // 00
    std::uint8_t type1A;           // 1A
};

void* ResolveByName1d2270(void* a_arg, std::int32_t a_flag);
void ApplyResolved1d2270(std::uint32_t* a_local, void* a_resolved);
ResolvedForm1d2270* LookupForm1d2270(std::uint32_t a_local);

class BGSBlockBashData : public BaseFormComponent
{
public:
    void Function1d2270(void* a_arg);

    ResolvedForm1d2270* field08;  // 08
    ResolvedForm1d2270* field10;  // 10
};
static_assert(sizeof(BGSBlockBashData) == 0x18, "BGSBlockBashData size");
static_assert(offsetof(BGSBlockBashData, field08) == 0x8, "field08 offset");
static_assert(offsetof(BGSBlockBashData, field10) == 0x10, "field10 offset");
static_assert(offsetof(ResolvedForm1d2270, type1A) == 0x1A, "type1A offset");
