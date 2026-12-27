// Source exposure: binary-analysis
// Code origin: adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390) and written from the pinned image listing.
// Entry_14dd6c0, unk00, unk08: GUESS(low) STANDIN; the entry is not identified
// BSFixedString: declared and labelled in bscore/BSFixedString.h
// Adapted bodies: the compared body is adapted from the merged twin 0xf5b390 (std/Std_uptr_std__string_f5b390).
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "bscore/BSFixedString.h"

// An entry of 0x10 bytes that starts with a pooled text; the text is all that has to be released.
struct Entry_14dd6c0
{
    BSFixedString unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Entry_14dd6c0) == 0x10, "Entry_14dd6c0 size");
