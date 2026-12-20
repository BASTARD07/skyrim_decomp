// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ae280 PlayerControls::Function7ae280
// Adapted bodies: none
#include "PlayerControls_7ae280.h"

// Samples a piecewise-linear curve: a_second picks one of the two key sets, then every segment
// containing a_time interpolates its value. Later segments overwrite earlier ones, so an
// unsorted curve keeps the last hit, and the result stays 0 when no segment contains a_time.
float PlayerControls::Function7ae280(std::int32_t a_second, float a_time, float, float)
{
    const std::uint32_t* pCount = !a_second ? &curveA.count : &curveB.count;
    const CurveKey*      keys = !a_second ? curveA.keys : curveB.keys;
    float                result = 0.0f;
    std::uint32_t        count = *pCount;

    for (std::uint32_t i = 0; i < count; ++i) {
        if (a_time >= keys[i].time) {
            if (a_time > keys[i + 1].time) {
            } else {
                result = (a_time - keys[i].time) / (keys[i + 1].time - keys[i].time)
                         * (keys[i + 1].value - keys[i].value) + keys[i].value;
            }
        }
    }
    return result;
}
