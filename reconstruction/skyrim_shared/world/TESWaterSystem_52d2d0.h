// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; declarations narrowed to the fields the body reads
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESWaterSystem, TESWaterObject, BSTriShape, BSTArray, enabled, waterVisible, unknownD0: GUESS(low); offsets read from the listing
// ReleaseWaterArray0, ReleaseWaterArray1, ReleaseWaterArray2, WaterEnableRequested: GUESS(low)
// BSTSingletonSDM: STANDIN GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

class BSTriShape
{
public:
    std::uint8_t reserved000[0xF4];
    std::uint32_t flags;  // F4
};

class TESWaterObject
{
public:
    std::uint8_t reserved000[0x20];
    BSTriShape* shape;  // 20
};

template <class T>
class BSTArray
{
public:
    T* data;                // 00
    std::uint64_t capacity;  // 08
    std::uint32_t size;      // 10
};

extern bool WaterEnableRequested;

void ReleaseWaterArray0(void* a_array, bool a_flag);  // callee at 0x52f550, not compared here
void ReleaseWaterArray1(void* a_array, bool a_flag);  // callee at 0x52f5e0, not compared here
void ReleaseWaterArray2(void* a_array, bool a_flag);  // callee at 0x52f4c0, not compared here

class TESWaterSystem : public BSTSingletonSDM
{
public:
    bool Function52d2d0(bool a_release, bool a_hide);  // compared: 0x52d2d0

    std::uint8_t unknown08[0x18];            // 08
    BSTArray<TESWaterObject*> waterObjects;  // 20
    BSTArray<void*> unknown38;               // 38
    BSTArray<void*> unknown50;               // 50
    std::uint8_t unknown68[0x48];            // 68
    // volatile: the pinned listing loads the byte into a register and tests it (movzx eax / test al)
    // instead of folding the test into the compare, which is how MSVC reads a volatile member.
    volatile bool enabled;                  // B0
    std::uint8_t unknownB1[0x09];            // B1
    bool waterVisible;                      // BA
    std::uint8_t unknownBB[0x15];            // BB
    std::uint32_t unknownD0;                 // D0
    std::uint8_t unknownD4[0x5C];            // D4
};
static_assert(sizeof(TESWaterSystem) == 0x130, "TESWaterSystem size");
static_assert(offsetof(TESWaterSystem, waterObjects) == 0x20, "waterObjects offset");
static_assert(offsetof(TESWaterSystem, enabled) == 0xB0, "enabled offset");
static_assert(offsetof(TESWaterSystem, waterVisible) == 0xBA, "waterVisible offset");
static_assert(offsetof(TESWaterSystem, unknownD0) == 0xD0, "unknownD0 offset");
