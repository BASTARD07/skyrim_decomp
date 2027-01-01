// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through hkReferencedObject_af3a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaMirroredSkeleton, getBonePair: CRASHLOGGER_PDB(59818@2026.10.24); only what this function uses is declared
// MirrorTransform, a_bone, a_transform, a_isAdditive: GUESS(low)
// BitFieldb1d750, words, Set, Assign, a_index, a_value, mask, wordIndex, fill: GUESS(low)
// CopyTracksToBonesb1d750, a_numTracks, a_tracks, a_numBones, a_bones, a_bonesWritten, a_trackToBone, a_mirror, a_mirrorTransforms: GUESS(low)
#pragma once

#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Knows for each bone the one on the other side of the body.
class hkaMirroredSkeleton
{
public:
    std::int16_t getBonePair(std::int16_t a_bone) const;                                              // callee at 0xbfc700
    void MirrorTransform(hkQsTransform* a_transform, std::int32_t a_bone, bool a_isAdditive) const;  // callee at 0xbfbf80
};

// A row of bits kept in 32-bit words.
struct BitFieldb1d750
{
    void Set(std::int32_t a_index)
    {
        words[a_index >> 5] |= 1 << (a_index & 31);
    }
    void Assign(std::int32_t a_index, bool a_value)
    {
        const std::int32_t  wordIndex = a_index >> 5;
        const std::uint32_t mask = 1 << (a_index & 31);
        const std::uint32_t fill = ~(static_cast<std::int32_t>(a_value) - 1);  // all ones when the bit is to be set
        words[wordIndex] = (words[wordIndex] & ~mask) | (fill & mask);
    }

    std::uint32_t* words;  // 00
};

// Puts the transform of each track into the bone it drives and notes which bones were written.
void CopyTracksToBonesb1d750(std::int32_t a_numTracks, hkQsTransform* a_tracks, std::int32_t a_numBones, hkQsTransform* a_bones,
    BitFieldb1d750& a_bonesWritten, const hkArray<std::int16_t>& a_trackToBone, bool a_isAdditive, const hkaMirroredSkeleton* a_mirror,
    bool a_mirrorTransforms);
