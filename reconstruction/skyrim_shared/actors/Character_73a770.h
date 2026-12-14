// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character: EXE_RTTI
// Character::Function73a770: GUESS(low)
// BSTSmartPointer, BipedAnim, IncRef, DecRef: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refCount, biped2, Owner14219e5d0, Function64e400, g_owner14219e5d0, AssignBiped: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BipedAnim
{
public:
	~BipedAnim();

	void IncRef()
	{
		// atomic add on the shared reference count
		_InterlockedIncrement(&refCount);
	}

	void DecRef()
	{
		// atomic release of the shared reference count
		if (_InterlockedDecrement(&refCount) == 0) {
			delete this;
		}
	}

	long refCount;  // 00
	std::uint8_t unk04[0x2774];  // 04
};
static_assert(sizeof(BipedAnim) == 0x2778, "size passed to operator delete");

template <class T>
struct BSTSmartPointer
{
	T* ptr;  // 00
};

class Owner14219e5d0
{
public:
	void Function64e400(BSTSmartPointer<BipedAnim>& a_biped);
};

extern Owner14219e5d0* g_owner14219e5d0;

inline void AssignBiped(BSTSmartPointer<BipedAnim>& a_dest, const BSTSmartPointer<BipedAnim>& a_source)
{
	BipedAnim* source = a_source.ptr;
	BipedAnim* old = a_dest.ptr;
	if (source != old) {
		if (source) {
			source->IncRef();
		}
		a_dest.ptr = source;
		if (old) {
			old->DecRef();
		}
	}
}

class Character
{
public:
	void Function73a770(const BSTSmartPointer<BipedAnim>& a_biped);

	std::uint8_t unk00[0x268];  // 00
	BSTSmartPointer<BipedAnim> biped2;  // 268
};
static_assert(offsetof(Character, biped2) == 0x268, "biped2 offset");
