// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Track243af0: GUESS(low) STANDIN
// Read, Delay, End, kInterval, count, offset, unk*, channels, enabled, time, output, changed, width, i, frame, blend: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>

struct Track243af0
{
    static constexpr float kInterval = 0.033333335f;  // interval at 30 frames per second

    float Delay() const { return offset < 0 ? -offset * kInterval : 0.0f; }
    float End() const { return count * kInterval + Delay() + 0.2f; }
    bool Read(float time, float* output) const;

    unsigned count;
    int offset;
    std::uint8_t unk08[0x10];
    float** channels;
    bool enabled;
};
