// Source exposure: mixed (the pinned image listing and merged project headers with CommonLibSSE-NG declarations, CrashLogger names, RTTI, sibling names and symbol names).
// Code origin: original reconstruction from the pinned image listing using the project's track and allocator declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Track_aeb9c0, TrackHeader_aeb9c0, hkLifoAllocator, hkBool, hkString::memCpy: from the included headers, labelled there
// Functionaedb80, a_source, a_weight, a_target, a_weights, a_replace: GUESS(low); the two tracks carry float data and a signed index for each slot
// CompareBytes: GUESS(low); declaration as in bshavok/hkSerializeUtil_c2b990.h
// TrackIndices, ClearFloats, CopyFloats, a_to, a_from, remaining, StackBytes, a_track, a_data, a_count, a_bytes, bytes, i: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bshavok/hkLifoAllocator_bf6460.h"
#include "bshavok/hkbGeneratorOutput_aeb9c0.h"

std::int32_t CompareBytes(const void* a_first, const void* a_second, std::int32_t a_count);  // callee at 0xaa5fe0

// Each slot maps to a packed element or to -1. The map follows the full data area, rounded to 16 bytes.
inline std::int8_t* TrackIndices(const Track_aeb9c0& a_track)
{
    const std::int32_t bytes = a_track.header->capacity * a_track.header->elementSize;
    return static_cast<std::int8_t*>(a_track.data) + ((bytes + 15) & ~15);
}

// Stack reservations round up to a multiple of 128 bytes.
inline std::int32_t StackBytes(std::int32_t a_bytes)
{
    return (a_bytes + 127) & ~127;
}

// Clear one run of components or weights.
inline void ClearFloats(float* a_data, std::int32_t a_count)
{
    for (std::int32_t i = a_count - 1; i >= 0; --i) {
        *a_data = 0.0f;
        ++a_data;
    }
}

// Copy individual components in order, preserving their bit patterns.
inline void CopyFloats(float* a_to, const float* a_from, std::int32_t a_count)
{
    if (a_count <= 0) {
        return;
    }
    std::size_t remaining = static_cast<std::uint32_t>(a_count);
    do {
        std::memcpy(a_to, a_from, sizeof(float));
        ++a_to;
        ++a_from;
        --remaining;
    } while (remaining != 0);
}

void Functionaedb80(const Track_aeb9c0& a_source, float a_weight, Track_aeb9c0& a_target, float* a_weights, bool a_replace);
