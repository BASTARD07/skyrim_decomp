// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FadePair_16243f0, Fade_16243f0, SetActive, StartFade, a_active, a_fade, a_target, a_kind, a_duration, a_delay, unk000, active, base, extra, value, start, target, kind, duration, elapsed, delay: GUESS(low); two blends that are faded in and out together
// Use: GUESS(low); the image holds this code three times, and the number tells the copies apart
#pragma once

#include <cstdint>

// One value that moves from where it is to a target.
struct Fade_16243f0
{
    float        value;     // 00
    float        start;     // 04
    float        target;    // 08
    std::int32_t kind;      // 0C
    float        duration;  // 10
    float        elapsed;   // 14
    float        delay;     // 18
};
static_assert(sizeof(Fade_16243f0) == 0x1C, "Fade_16243f0 size");

// Starts a fade from the current value to the target. A fade to the value it already has takes no time.
inline void StartFade(Fade_16243f0& a_fade, float a_target, std::int32_t a_kind, float a_duration, float a_delay)
{
    const float value = a_fade.value;
    if (value == a_target) {
        a_duration = 0.0f;
    }
    a_fade.value = value == a_target ? a_target : value;
    a_fade.start = value;
    a_fade.target = a_target;
    a_fade.kind = a_kind;
    a_fade.delay = a_delay;
    a_fade.duration = a_duration;
    a_fade.elapsed = 0.0f;
}

// Partial view of FadePair_16243f0: the flag and the two fades, which start at 0x108.
template <int Use>
class FadePair_16243f0
{
public:
    void SetActive(bool a_active);

    std::uint8_t unk000[0x108];  // 000
    bool         active;         // 108
    Fade_16243f0 base;           // 10C
    Fade_16243f0 extra;          // 128
};
