// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xc47d30 Functionc47d30
// Adapted bodies: none
// Functionc47d30, AllocVtbl_c47d30, Alloc_c47d30, Base_c47d30, Derived_c47d30, g_alloc_c47d30, Functionaa77d0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Alloc_c47d30;

struct AllocVtbl_c47d30
{
	std::uint8_t unk00[0x20];
	void (*freeBlock)(Alloc_c47d30* a_alloc, void* a_ptr, std::int32_t a_bytes);
};

struct Alloc_c47d30
{
	AllocVtbl_c47d30* vtable;
};

struct Base_c47d30
{
	virtual void OnDestroy();

	std::uint64_t unk08;
};

struct Derived_c47d30 : Base_c47d30
{
	void OnDestroy() override;

	std::uint64_t sub10;
	std::uint64_t unk18;
	std::uint64_t sub20;
	std::uint64_t sub28;
	std::uint64_t sub30;
	void* data38;
	std::int32_t size40;
	std::int32_t capacityAndFlags44;
};

extern Alloc_c47d30 g_alloc_c47d30;

extern "C" void Functionaa77d0(std::uint64_t* a_sub);

void Functionc47d30(Derived_c47d30* a_self);
