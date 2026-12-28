// Source exposure: mixed (class and member names from community headers; sizes, offsets and the compared functions from the pinned image; bsshader/BSLightingShaderMaterialBase.h, labelled there; the image's run-time type information).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialMultiLayerParallax: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BSLightingShaderMaterialMultiLayerParallax::~BSLightingShaderMaterialMultiLayerParallax, BSLightingShaderMaterialMultiLayerParallax::Ctor, BSLightingShaderMaterialMultiLayerParallax::GetTextures, BSLightingShaderMaterialMultiLayerParallax::ReceiveValuesFromRootMaterial, BSLightingShaderMaterialMultiLayerParallax::ComputeCRC32, BSLightingShaderMaterialMultiLayerParallax::SaveBinary, BSLightingShaderMaterialMultiLayerParallax::LoadBinary: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Code origin: declarations follow CommonLibSSE-NG names; offsets, sizes and the compared bodies are read from the local listings.
// BSLightingShaderMaterialBase, BSShaderMaterial, Feature, IncRefCount, NiPointer, NiSourceTexture, NiStream, _ptr, g_defaultTexture, iStr, oStr, version: from bsshader/BSLightingShaderMaterialBase.h, labelled there
// a_skinned, a_rimLighting, a_softLighting, a_backLighting, a_MSN, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_flag, a_size, a_alignment, a_alignmentRequired, a_place, a_textures, a_extra7, a_extra8, a_seed, a_self, a_out, a_value, a_flags, a_data, a_manager, a_guard: GUESS(low)
// ids, fB8, fBC, fC0, fC4, fC8, flagHash, defaultTexture, defaultMulti, count, record: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "BSLightingShaderMaterialBase.h"

// BSTextureSetSlots: STANDIN GUESS(low)
// Only the vtable slot the compared code calls is named. Slot 0x128 is 37 * 8, so 37 placeholder slots precede it.
class BSTextureSetSlots
{
public:
	// unk00 through unk36: GUESS(low)
	virtual void unk00();
	virtual void unk01();
	virtual void unk02();
	virtual void unk03();
	virtual void unk04();
	virtual void unk05();
	virtual void unk06();
	virtual void unk07();
	virtual void unk08();
	virtual void unk09();
	virtual void unk0A();
	virtual void unk0B();
	virtual void unk0C();
	virtual void unk0D();
	virtual void unk0E();
	virtual void unk0F();
	virtual void unk10();
	virtual void unk11();
	virtual void unk12();
	virtual void unk13();
	virtual void unk14();
	virtual void unk15();
	virtual void unk16();
	virtual void unk17();
	virtual void unk18();
	virtual void unk19();
	virtual void unk1A();
	virtual void unk1B();
	virtual void unk1C();
	virtual void unk1D();
	virtual void unk1E();
	virtual void unk1F();
	virtual void unk20();
	virtual void unk21();
	virtual void unk22();
	virtual void unk23();
	virtual void unk24();
	// GetCRCSource: GUESS(low); the value is passed on to CRCTermFromValue
	virtual std::uint64_t GetCRCSource(std::uint32_t a_flag);
};

// Helpers the compared code calls directly; the image addresses are in bind-hints.json.
// BSLightingShaderMaterial_Ctor: GUESS(low) COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); enclosing BSLightingShaderMaterial::Ctor in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
void BSLightingShaderMaterial_Ctor(BSLightingShaderMaterialBase* a_self);
// BaseReceiveValues: GUESS(low); called with this, the five bool arguments and two pointer-sized arguments
void BaseReceiveValues(BSLightingShaderMaterialBase* a_self, bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN, void* a_extra7, void* a_extra8);
// CRCTermFromValue: GUESS(low)
void CRCTermFromValue(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_flags);
// ComputeCRCBase: GUESS(low)
std::uint32_t ComputeCRCBase(BSLightingShaderMaterialBase* a_self, std::uint32_t a_seed);
// CRC32Calculator_SizeOfSize: GUESS(low); the result is written through the first argument
void CRC32Calculator_SizeOfSize(std::uint32_t* a_out, const void* a_data, std::uint32_t a_size);

// Image data: the vtable of this class and the two default textures read by ReceiveValues.
// g_BSLightingShaderMaterialMultiLayerParallaxVtable: GUESS(low); address of the first vtable slot
extern void* const g_BSLightingShaderMaterialMultiLayerParallaxVtable[1];
// g_defaultMultiLayerTexture: GUESS(low); the second default texture read at 0x3336430
extern NiPointer<NiSourceTexture> g_defaultMultiLayerTexture;

// MemoryManager: STANDIN GUESS(low); the allocator object the image reads at 0x369a810, with its once-init guard at 0x369ac98
class MemoryManager
{
public:
    void* Allocate(std::uint32_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // 0xcde250
};
// g_memoryManager, g_memoryManagerGuard, InitMemoryManager: GUESS(low)
extern MemoryManager g_memoryManager;
extern std::int32_t  g_memoryManagerGuard;
void InitMemoryManager(MemoryManager* a_manager, std::int32_t* a_guard);  // 0xcde810

class BSLightingShaderMaterialMultiLayerParallax : public BSLightingShaderMaterialBase
{
public:
    // GetFeature: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
    Feature GetFeature() const override;
	BSLightingShaderMaterialMultiLayerParallax();
	// Memory comes from the game's memory manager; the second form is for construction in place.
	static void* operator new(std::size_t a_size) throw();
	static void* operator new(std::size_t, void* a_place) throw() { return a_place; }
	BSShaderMaterial* Create() override;
	// slot 0 is the deleting destructor; the plain destructor is external
	virtual ~BSLightingShaderMaterialMultiLayerParallax();  // compared: 0x1529070 (scalar deleting destructor)
	// Ctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); returns this after the base constructor
	BSLightingShaderMaterialMultiLayerParallax* Ctor();  // compared: 0x15281a0
	// GetTextures: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); takes an output array and returns the number of textures written
	virtual std::uint32_t GetTextures(NiSourceTexture** a_textures);  // compared: 0x1528820
	// ReceiveValuesFromRootMaterial: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image takes two more pointer-sized arguments
	virtual void ReceiveValuesFromRootMaterial(bool a_skinned, bool a_rimLighting, bool a_softLighting, bool a_backLighting, bool a_MSN, void* a_extra7, void* a_extra8);  // compared: 0x1528770
	// ComputeCRC32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the image takes one 32-bit argument
	virtual std::uint32_t ComputeCRC32(std::uint32_t a_seed);  // compared: 0x15284c0
	virtual void SaveBinary(NiStream& a_stream);  // compared: 0x15288d0
	virtual void LoadBinary(NiStream& a_stream);  // compared: 0x1528a00

	// m_texA0, m_texA8, m_texB0: GUESS(low); reference-counted textures stored without release
	NiSourceTexture* m_texA0;  // 0xA0
	NiSourceTexture* m_texA8;  // 0xA8
	NiSourceTexture* m_texB0;  // 0xB0
	// m_flagB8: GUESS(low); written as a dword and read as a dword
	std::uint32_t m_flagB8;  // 0xB8
	// m_fBC, m_fC0, m_fC4, m_fC8: GUESS(low); floats that the constructor sets to 1.0
	float m_fBC;  // 0xBC
	float m_fC0;  // 0xC0
	float m_fC4;  // 0xC4
	float m_fC8;  // 0xC8
	// unkCC: GUESS(low); padding up to the size check
	std::uint8_t unkCC[0x4];  // 0xCC
};
static_assert(sizeof(BSLightingShaderMaterialMultiLayerParallax) == 0xD0, "BSLightingShaderMaterialMultiLayerParallax size");
