// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// GFxEditTextCharacter, Functiond914f0, TextRange, start, length, payload, Contains, CompareTo, ranges, size, position, low, high, middle, nearest, order: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A run of text positions with the data attached to it.
struct TextRange
{
    bool Contains(std::int64_t position) const { return position >= start && position <= start + length - 1; }

    // Zero when the run holds the position, positive when the run lies after it, negative when before.
    std::int32_t CompareTo(std::int64_t position) const
    {
        if (Contains(position)) {
            return 0;
        }
        if (position < start) {
            return static_cast<std::int32_t>(start - position);
        }
        return static_cast<std::int32_t>(start + length - 1 - position);
    }

    std::int64_t start;
    // 08
    std::int64_t length;
    // 10
    std::uint64_t payload;
};
static_assert(sizeof(TextRange) == 0x18, "TextRange size");

// guess: a sorted array of runs of a text; the file's class name is kept for it.
class GFxEditTextCharacter
{
public:
    // The index of the run that holds the position, or of a run near it.
    std::int64_t Functiond914f0(std::int64_t position);

    TextRange* ranges;
    // 08
    std::size_t size;
};
