// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x639f00 BGSSaveGameBuffer::SaveDataEndian
// Adapted bodies: none
#include "BGSSaveGameBuffer_639f00.h"

#include <cstring>

struct Global639f00
{
	std::uint8_t unk00[0x120];  // 00
	std::uint8_t flag120;       // 120
};

// g_global639f00: GUESS(low); global pointer read at 0x143223E60
extern Global639f00* g_global639f00;

void BGSSaveGameBuffer::SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t, std::uint32_t)
{
	std::uint32_t pos = bufferPosition;
	std::uint32_t newPos = pos + a_size;
	Function63a070(newPos);
	if (g_global639f00->flag120 == 0) {
		std::memcpy(static_cast<std::uint8_t*>(buffer) + pos, a_data, a_size);
	}
	if (newPos > bufferPosition) {
		bufferPosition = newPos;
	}
}
