// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function275530, Function2e7560, RefState2754e0, data, scale, a_delta, a_increase, gFadeRate207ae40: GUESS(low); provisional names and shapes, the names RefState2754e0 and Function2e7560 as the unit TESObjectREFR_2754e0 gives them
#pragma once
#include <cstdint>

struct RefState2754e0
{
    void* data;   // 00
    float scale;  // 08
};

extern float       gFadeRate207ae40;

class TESObjectREFR
{
public:
    RefState2754e0* Function2e7560();
    bool            Function275530(float a_delta, bool a_increase);
};
