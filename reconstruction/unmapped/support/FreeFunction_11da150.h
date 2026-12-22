// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function11da150, Sample_11da150, result, scale, x, y, z, g_initial_11da150, Evaluate_11da150: GUESS(low)
#pragma once

struct Sample_11da150 {
    float result;
    float scale;
    float x;
    float y;
    float z;
};

extern "C" const float g_initial_11da150;
extern "C" void Evaluate_11da150(void*, Sample_11da150*, float, float);

float Function11da150(void* context, float a, float b, float x, float y, float z, float scale);
