// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13f9db0 SmallVec_13f9db0::SmallVec_13f9db0
// Adapted bodies: none
#include "FreeFunction_13f9db0.h"

// Move-constructs a small-buffer text vector by transferring inline or heap-backed entries from a_other.
SmallVec_13f9db0::SmallVec_13f9db0(SmallVec_13f9db0&& a_other) noexcept
	: heap00(), size18(0u)
{
	Clear();
	if (a_other.heap00.empty()) {
		for (std::size_t i = 0u; i < a_other.size18; ++i) {
			inlineBuf20[i] = std::move(a_other.inlineBuf20[i]);
		}
		size18 = a_other.size18;
		a_other.Clear();
	} else {
		if (this != &a_other) {
			heap00 = std::move(a_other.heap00);
		}
		size18 = a_other.size18;
		a_other.size18 = 0u;
	}
}
