// Source exposure: mixed (pinned image listing; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSLightingShaderMaterialFacegen: CRASHLOGGER_PDB(59818@2026.10.24)
// BSLightingShaderMaterialBase, BSLightingShaderMaterialBase::ComputeCRC32, textureSet, CRC32Calculator, BSTextureSet: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Unk_25, field00, field04, field08, field0C: GUESS(low)
// NiPointer: GUESS(low)
// BSLightingShaderMaterialFacegen::ComputeCRC32: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct NiPointer
{
    T* _ptr;  // 00
};

class BSTextureSet
{
public:
    virtual ~BSTextureSet();              // 00
    virtual void Slot01();                // 01
    virtual void Slot02();                // 02
    virtual void Slot03();                // 03
    virtual void Slot04();                // 04
    virtual void Slot05();                // 05
    virtual void Slot06();                // 06
    virtual void Slot07();                // 07
    virtual void Slot08();                // 08
    virtual void Slot09();                // 09
    virtual void Slot0A();                // 0A
    virtual void Slot0B();                // 0B
    virtual void Slot0C();                // 0C
    virtual void Slot0D();                // 0D
    virtual void Slot0E();                // 0E
    virtual void Slot0F();                // 0F
    virtual void Slot10();                // 10
    virtual void Slot11();                // 11
    virtual void Slot12();                // 12
    virtual void Slot13();                // 13
    virtual void Slot14();                // 14
    virtual void Slot15();                // 15
    virtual void Slot16();                // 16
    virtual void Slot17();                // 17
    virtual void Slot18();                // 18
    virtual void Slot19();                // 19
    virtual void Slot1A();                // 1A
    virtual void Slot1B();                // 1B
    virtual void Slot1C();                // 1C
    virtual void Slot1D();                // 1D
    virtual void Slot1E();                // 1E
    virtual void Slot1F();                // 1F
    virtual void Slot20();                // 20
    virtual void Slot21();                // 21
    virtual void Slot22();                // 22
    virtual void Slot23();                // 23
    virtual void Slot24();                // 24
    virtual std::uint64_t Unk_25(std::uint32_t a_index);  // 25
};

class CRC32Calculator
{
public:
    static void SizeOf32(std::uint32_t* a_out, std::uint64_t a_value, std::uint32_t a_seed);
    static void SizeOfSize(std::uint32_t* a_out, const void* a_data, std::uint32_t a_size);
};

class BSLightingShaderMaterialBase
{
public:
    virtual ~BSLightingShaderMaterialBase();  // 00

    virtual std::uint32_t ComputeCRC32(unsigned int a_seed);  // 01

    std::uint64_t unk08_q[14];
    // 78
    NiPointer<BSTextureSet> textureSet;
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
    std::uint64_t unk98;  // 98
};
static_assert(offsetof(BSLightingShaderMaterialBase, textureSet) == 0x78, "textureSet offset");
static_assert(sizeof(BSLightingShaderMaterialBase) == 0xA0, "BSLightingShaderMaterialBase size");

class BSLightingShaderMaterialFacegen : public BSLightingShaderMaterialBase
{
public:
    std::uint32_t ComputeCRC32(unsigned int a_seed) override;  // 01, compared: 0x1526a40

    std::uint64_t unkA0;  // A0
    std::uint64_t unkA8;  // A8
    std::uint64_t unkB0;  // B0
};
static_assert(sizeof(BSLightingShaderMaterialFacegen) == 0xB8, "BSLightingShaderMaterialFacegen size");
