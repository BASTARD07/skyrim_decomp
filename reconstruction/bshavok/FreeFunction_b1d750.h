// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; sibling sources, named for a resemblance only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none. hkVector4::operator= is similar to CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:6 (MIT; found by a similarity scan after drafting).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// hkVector4, hkQsTransform: CRASHLOGGER_PDB(59818@2026.10.24)
// quad, translation, rotation, scale: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_other: GUESS(low)
// hkaMirroredSkeleton, getBonePair: CRASHLOGGER_PDB(59818@2026.10.24); only what this function uses is declared
// MirrorTransform, a_bone, a_transform, a_isAdditive: GUESS(low)
// IndexArrayb1d750, data, size, capacityAndFlags, BitFieldb1d750, words, Set, Assign, a_index, a_value, mask, wordIndex, fill: GUESS(low)
// CopyTracksToBonesb1d750, a_numTracks, a_tracks, a_numBones, a_bones, a_bonesWritten, a_trackToBone, a_mirror, a_mirrorTransforms: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct hkVector4
{
    hkVector4& operator=(const hkVector4& a_other)
    {
        quad = a_other.quad;
        return *this;
    }

    __m128 quad;  // 00
};

// Where a bone is, how it is turned and how large it is.
struct hkQsTransform
{
    hkVector4 translation;  // 00
    hkVector4 rotation;     // 10
    hkVector4 scale;        // 20
};
static_assert(sizeof(hkQsTransform) == 0x30, "hkQsTransform size");

// Knows for each bone the one on the other side of the body.
class hkaMirroredSkeleton
{
public:
    std::int16_t getBonePair(std::int16_t a_bone) const;                                              // callee at 0xbfc700
    void MirrorTransform(hkQsTransform* a_transform, std::int32_t a_bone, bool a_isAdditive) const;  // callee at 0xbfbf80
};

struct IndexArrayb1d750
{
    std::int16_t* data;              // 00
    std::int32_t  size;              // 08
    std::int32_t  capacityAndFlags;  // 0C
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
    BitFieldb1d750& a_bonesWritten, const IndexArrayb1d750& a_trackToBone, bool a_isAdditive, const hkaMirroredSkeleton* a_mirror,
    bool a_mirrorTransforms);
