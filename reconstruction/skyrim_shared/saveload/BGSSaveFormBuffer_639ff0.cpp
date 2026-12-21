// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x639ff0 BGSSaveFormBuffer::sub_140599EA0
// Adapted bodies: none
#include "BGSSaveFormBuffer_639ff0.h"
#include <cstring>

// g_saveBufferState: GUESS(low); global pointer whose byte at +0x120 gates the copy
extern std::uint8_t* g_saveBufferState;

// EnsureBufferCapacity: GUESS(low); buffer growth helper called at 0x63a070
extern void EnsureBufferCapacity(BGSSaveGameBuffer* a_buffer, std::uint32_t a_totalSize);

void BGSSaveFormBuffer::sub_140599EA0(const void* a_data, std::uint32_t a_count, std::uint32_t a_offset)
{
	const std::uint32_t total = a_count + a_offset;
	EnsureBufferCapacity(this, total);
	if (g_saveBufferState[0x120] == 0) {
		std::memcpy(buffer + a_offset, a_data, a_count);
	}
	if (total > size) {
		size = total;
	}
}
