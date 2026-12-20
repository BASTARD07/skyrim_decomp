// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x665490 BGSSaveGameBuffer::Function665490
// Adapted bodies: none.
#include "BGSSaveGameBuffer_665490.h"

struct StaticDataReaders
{
	static std::uint32_t ReadStatic24a670();
};

namespace
{
// SaveScope: GUESS(low); local helper shape inferred from the stack layout.
struct SaveScope
{
	const void* vtbl;
	BGSSaveGameBuffer* buffer;
};
}

// Function24a510, g_data1914aa8: GUESS(low)
// no public name, RVA 0x24a510 (size 0x85)
extern "C" void Function24a510(void* a_scope);
// no public name, data RVA 0x1914aa8
extern "C" char g_data1914aa8[];

// Reads a static uint32, saves it, then runs a scoped save helper.
void BGSSaveGameBuffer::Function665490()
{
	std::uint32_t value = StaticDataReaders::ReadStatic24a670();
	SaveDataEndian(&value, 4, 4, 0);

	SaveScope scope;
	scope.vtbl = g_data1914aa8;
	scope.buffer = this;
	Function24a510(&scope);
}
