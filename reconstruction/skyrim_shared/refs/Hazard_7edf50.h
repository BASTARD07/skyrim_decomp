// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7edf50 Hazard::Func162_140740B20
// Hazard::Func162_140740B20: CRASHLOGGER_PDB(59818@2026.10.24)
// HazardRequestData, HazardLight, HazardLightSub, ModelLoadOptions7edf50, RequestModel7edf50, g_memoryContext_tls_0x768: GUESS(low); offsets and prototype read from the listing
#pragma once

#include <cstdint>
#include <cstddef>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

struct ModelLoadOptions7edf50
{
    std::uint32_t first;
    std::uint32_t second;
    std::uint32_t third;
};

struct HazardRequestData
{
    std::uint32_t owner;
    float age;
    float lifetime;
    float targetTimer;
    float radius;
    float magnitude;
    void* hazard;
};

class HazardLightSub
{
public:
    virtual ~HazardLightSub();
    virtual void Slot1();
    virtual void Slot2();
    virtual void Slot3();
    virtual void* Slot4();
};

class HazardLight
{
public:
    std::uint8_t unk00[0x40];
    HazardLightSub sub;
};

void RequestModel7edf50(void* a_source, HazardRequestData* a_data, ModelLoadOptions7edf50* a_options, std::uint32_t a_arg4);

class Hazard
{
public:
    void Func162_140740B20();

    std::uint8_t unk00[0xA0];
    HazardRequestData requestData;
    HazardLight* light;
};
static_assert(offsetof(Hazard, requestData) == 0xA0, "request data offset");
static_assert(offsetof(Hazard, light) == 0xC0, "light offset");
static_assert(offsetof(HazardLight, sub) == 0x40, "light subobject offset");
