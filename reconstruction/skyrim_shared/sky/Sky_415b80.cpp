// Source exposure: mixed (community headers; run-time type information; CrashLogger PDB names; merged headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x415b80 Sky::Function415b80
#include "Sky_415b80.h"

// The volumetric lighting a weather has at a time of day, if it has any.
inline const BSVolumetricLightingRenderData* GetVolumetricLighting(const TESWeather* a_weather, std::uint32_t a_time)
{
    return a_weather->volumetricLighting[a_time];
}

// Adds up the lighting of the current and the last weather at two times of day, each by its share.
void Sky::Function415b80(std::uint32_t a_startTime, std::uint32_t a_endTime, bool a_blendTimes, float a_startShare)
{
    BSVolumetricLightingRenderData defaults;
    BSVolumetricLightingRenderData blended;
    blended.Clear();

    // A weather without a record of its own uses the default values.
    const BSVolumetricLightingRenderData* lighting;
    if (currentWeather) {
        lighting = GetVolumetricLighting(currentWeather, a_startTime);
        if (!lighting) {
            lighting = &defaults;
        }
    } else {
        lighting = &defaults;
    }
    blended.AddWeighted(lighting, a_startShare * currentWeatherPct);

    if (a_blendTimes) {
        if (currentWeather) {
            lighting = GetVolumetricLighting(currentWeather, a_endTime);
            if (!lighting) {
                lighting = &defaults;
            }
        } else {
            lighting = &defaults;
        }
        const float endShare = 1.0f - a_startShare;
        blended.AddWeighted(lighting, endShare * currentWeatherPct);
    }

    if (lastWeather && currentWeatherPct < 1.0f) {
        lighting = GetVolumetricLighting(lastWeather, a_startTime);
        if (!lighting) {
            lighting = &defaults;
        }
        blended.AddWeighted(lighting, (1.0f - currentWeatherPct) * a_startShare);

        if (a_blendTimes) {
            lighting = GetVolumetricLighting(lastWeather, a_endTime);
            if (!lighting) {
                lighting = &defaults;
            }
            const float endShare = 1.0f - a_startShare;
            blended.AddWeighted(lighting, endShare * (1.0f - currentWeatherPct));
        }
    }

    blended.Function14ebf80();
}
