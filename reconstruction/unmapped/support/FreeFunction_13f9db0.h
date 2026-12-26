// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Append_13f9db0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <utility>
#include <vector>

#include "GrowthAllocator.h"

struct Text_13f9db0;

void Append_13f9db0(Text_13f9db0* a_self, const char* a_text, std::size_t a_count);

struct Text_13f9db0
{
	std::uint64_t field00;
	std::size_t length08;
	char text10[0x50];

	const char* data() const { return text10; }
	std::size_t size() const { return length08; }

	void Clear()
	{
		length08 = 0u;
		text10[0] = '\0';
	}

	Text_13f9db0& operator=(Text_13f9db0&& a_other) noexcept
	{
		Clear();
		Append_13f9db0(this, a_other.data(), a_other.size());
		a_other.Clear();
		return *this;
	}
};
static_assert(sizeof(Text_13f9db0) == 0x60, "Text_13f9db0 size");

struct SmallVec_13f9db0
{
	std::vector<Text_13f9db0, GrowthAllocator<Text_13f9db0>> heap00;
	std::size_t size18;
	Text_13f9db0 inlineBuf20[1];

	// noexcept: target unwind metadata attaches a __std_terminate state across the move loop call.
	SmallVec_13f9db0(SmallVec_13f9db0&& a_other) noexcept;  // compared: 0x13f9db0

	void Clear()
	{
		if (!heap00.empty()) {
			heap00.clear();
		}
		size18 = 0u;
	}
};
