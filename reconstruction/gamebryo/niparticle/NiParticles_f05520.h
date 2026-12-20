// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf05520 NiParticles::~NiParticles
// NiParticles, BSGeometry: EXE_RTTI
// rendererData, particleData: CRASHLOGGER_PDB(59818@2026.10.24)
// GeometryRenderer331d7c0, g_geometryRenderer331d7c0, FreeGeometry, unk08, geometryTail140: GUESS(low); Slot00..Slot11
// NiParticlesData, NiParticlesData::DeleteThis, refCount, NiPointer: GUESS(low); refcounted object released by the destructor
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GeometryRenderer331d7c0
{
public:
	virtual void Slot00();
	virtual void Slot01();
	virtual void Slot02();
	virtual void Slot03();
	virtual void Slot04();
	virtual void Slot05();
	virtual void Slot06();
	virtual void Slot07();
	virtual void Slot08();
	virtual void Slot09();
	virtual void Slot0A();
	virtual void Slot0B();
	virtual void Slot0C();
	virtual void Slot0D();
	virtual void Slot0E();
	virtual void Slot0F();
	virtual void Slot10();
	virtual void Slot11();
	virtual void FreeGeometry(void* geometryData);
};

extern GeometryRenderer331d7c0* g_geometryRenderer331d7c0;

class NiParticlesData
{
public:
	virtual void Unk_00();
	virtual void DeleteThis();

	std::uint32_t refCount;  // 08
};

template <class T>
class NiPointer
{
public:
	~NiPointer()
	{
		T* ptr = pointer;
		if (ptr) {
			// volatile: atomic reference-count decrement shared across threads
			const std::uint32_t prev = _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ptr->refCount), -1);
			if (prev == 1) {
				ptr->DeleteThis();
			}
		}
	}

	T* pointer;  // 00
};

class BSGeometry
{
public:
	virtual ~BSGeometry();

	std::uint8_t unk08[0x130];
	// 138
	void* rendererData;
	std::uint8_t geometryTail140[0x18];
};
static_assert(0x158 == sizeof(BSGeometry), "geometry base size");

class NiParticles : public BSGeometry
{
public:
	~NiParticles() override;

	// 158
	NiPointer<NiParticlesData> particleData;
	std::uint64_t unk160;
};
static_assert(0x168 == sizeof(NiParticles), "particles size");
