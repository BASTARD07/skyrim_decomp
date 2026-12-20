// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14e8420 BSShaderProperty::Function14e8420
// Adapted bodies: none
#include "BSShaderProperty_14e8420.h"

#include <intrin.h>

// Maps a value between a near and far limit to a fade in [0, 1]; returns false past the far limit.
bool BSShaderProperty::Function14e8420(float a_value, float a_near, float a_far, float* a_fade)
{
	if (a_value > a_far) {
		// intrinsic: force xorps zero register store form
		_mm_store_ss(a_fade, _mm_setzero_ps());
		return false;
	}

	if (a_value >= a_near && !(a_value > a_far)) {
		float fade = (a_value - a_far) / (a_near - a_far);
		if (!(fade > 0.0f)) {
			fade = 0.0f;
		}
		if (!(fade < g_fadeOne)) {
			fade = g_fadeOne;
		}
		*a_fade = fade;
		return true;
	}

	*a_fade = g_fadeOne;
	return true;
}
