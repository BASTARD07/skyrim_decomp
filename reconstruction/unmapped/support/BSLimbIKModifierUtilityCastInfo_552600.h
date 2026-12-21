// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSLimbIKModifierUtilityCastInfo, BSLimbIKModifierUtilityCastInfo::~BSLimbIKModifierUtilityCastInfo: CRASHLOGGER_PDB(59818@2026.10.24)
// CastInfoBase_552600, CastInfoBase_552600::unk08, LifoPool_552600, LifoPool_552600::unk00, LifoPool_552600::slabSize, LifoPool_552600::unk14, LifoPool_552600::cur, LifoPool_552600::unk20, LifoPool_552600::firstNonLifoEnd, LifoPool_552600::FreeBlock, BSLimbIKModifierUtilityCastInfo::data, BSLimbIKModifierUtilityCastInfo::capacity, BSLimbIKModifierUtilityCastInfo::unk24, g_lifoTlsIndex_552600, a_block, a_size, a_tlsIndex: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t g_lifoTlsIndex_552600;  // 0x325a844

class LifoPool_552600
{
public:
    void FreeBlock(void* a_block, std::int32_t a_size);  // 0xaa3430

    std::uint8_t  unk00[0x10];      // 00
    std::int32_t  slabSize;         // 10
    std::uint32_t unk14;            // 14
    char*         cur;              // 18
    std::uint64_t unk20;            // 20
    char*         firstNonLifoEnd;  // 28
};
static_assert(offsetof(LifoPool_552600, slabSize) == 0x10, "LifoPool_552600::slabSize offset");
static_assert(offsetof(LifoPool_552600, cur) == 0x18, "LifoPool_552600::cur offset");
static_assert(offsetof(LifoPool_552600, firstNonLifoEnd) == 0x28, "LifoPool_552600::firstNonLifoEnd offset");

class CastInfoBase_552600
{
public:
    virtual ~CastInfoBase_552600();  // 0xbaf0e0

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(CastInfoBase_552600) == 0x18, "CastInfoBase_552600 size");

class BSLimbIKModifierUtilityCastInfo : public CastInfoBase_552600
{
public:
    ~BSLimbIKModifierUtilityCastInfo() override;  // 0x552600

    char*         data;      // 18
    std::int32_t  capacity;  // 20
    std::uint32_t unk24;     // 24
};
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, data) == 0x18, "BSLimbIKModifierUtilityCastInfo::data offset");
static_assert(offsetof(BSLimbIKModifierUtilityCastInfo, capacity) == 0x20, "BSLimbIKModifierUtilityCastInfo::capacity offset");
