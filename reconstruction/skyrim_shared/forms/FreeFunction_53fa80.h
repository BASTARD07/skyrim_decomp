// Source exposure: mixed (the pinned image listing; names from the 2013 linker map, community declarations and public symbol names through the included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindClip53fa80, Clip53fa80, ClipPair53fa80, index, clip, item, a_owner, a_name, a_key, a_pair: GUESS(low) STANDIN; a clip and its two uses, as in the merged skyrim_shared/actors/BSAnimationGraphManager_547a50.h
// Owner53f9d0, Shared5414f0, PartItem540f60, HashKeyce25f0: from the included header, labelled there or in the headers it includes
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_53f9d0.h"

// What the table of a file gives for the name of a clip. Partial view.
struct Clip53fa80
{
    std::uint32_t unk00;  // 00
    std::int16_t  index;  // 04, of the entry that goes with the clip; negative for none
};
static_assert(offsetof(Clip53fa80, index) == 0x04, "Clip53fa80::index offset");

struct ClipPair53fa80
{
    const Clip53fa80*     clip;  // 00
    const PartItem540f60* item;  // 08
};

// Finds a clip in the file named a_name, with the entry it points to. Merged callers declare this address as a member function of the
// object that is a_owner here.
bool FindClip53fa80(const Owner53f9d0& a_owner, const void* const& a_name, const void* const& a_key, ClipPair53fa80& a_pair);  // compared: 0x53fa80
