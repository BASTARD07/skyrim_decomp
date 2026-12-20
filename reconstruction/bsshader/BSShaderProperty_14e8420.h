// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function14e8420, g_fadeOne: GUESS(low); names and signature read from image decompilation
#pragma once

extern const float g_fadeOne;

class BSShaderProperty
{
public:
	// Maps a value between a near and far limit to a fade in [0, 1]; returns false past the far limit.
	static bool Function14e8420(float a_value, float a_near, float a_far, float* a_fade);  // compared: 0x14e8420
};
