// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the contributor-owned pack).
// Code origin: original; the listing, the CrashLogger layouts and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASEnvironment::~GASEnvironment, GFxLogBase: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap, GMemoryHeap::Free, GASValue, GASValue::~GASValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_globalHeap3275ae0, block, GFxLogBase::~GFxLogBase, GASValue::unk00: GUESS(low)
// Unk010, Unk010::~Unk010, Unk010::unk00, Unk0D0, Unk0D0::~Unk0D0, Unk0D0::unk00, Unk100, Unk100::~Unk100, Unk100::unk00, Array148, Array148::~Array148, Array148::data, Array148::size, Array148::policy, Unk188, Unk188::~Unk188, Unk188::unk00: GUESS(low)
// GASEnvironment::unk008, GASEnvironment::unk010, GASEnvironment::unk050, GASEnvironment::unk0D0, GASEnvironment::unk100, GASEnvironment::unk148, GASEnvironment::unk160, GASEnvironment::unk180, GASEnvironment::unk188: GUESS(low)
#pragma once

#include "../../bsscaleform/GMemoryHeap_3275ae0.h"
#include <cstdint>

template <class Derived>
class GFxLogBase
{
public:
    virtual ~GFxLogBase() {}
};

class GASValue
{
public:
    ~GASValue();  // out of line

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Unk010, Unk0D0, Unk100, Unk188: GUESS(low) STANDIN; members destroyed out of line, sized by their offsets
class Unk010
{
public:
    ~Unk010();  // out of line

    std::uint8_t unk00[0x40];  // 00
};

class Unk0D0
{
public:
    ~Unk0D0();  // out of line

    std::uint8_t unk00[0x30];  // 00
};

class Unk100
{
public:
    ~Unk100();  // out of line

    std::uint8_t unk00[0x48];  // 00
};

// Array148: GUESS(low) STANDIN; an array whose data block goes back to the global heap
struct Array148
{
    ~Array148() { g_globalHeap3275ae0->Free(data); }

    void* data;             // 00
    std::uint64_t size;     // 08
    std::uint64_t policy;   // 10
};

class Unk188
{
public:
    ~Unk188();  // out of line

    std::uint8_t unk00[0x18];  // 00
};

class GASEnvironment : public GFxLogBase<GASEnvironment>
{
public:
    ~GASEnvironment() override;

    std::uint64_t unk008;     // 008
    Unk010 unk010;            // 010
    GASValue unk050[4];       // 050
    Unk0D0 unk0D0;            // 0D0
    Unk100 unk100;            // 100
    Array148 unk148;          // 148
    GASValue unk160;          // 160
    std::uint64_t unk180;     // 180
    Unk188 unk188;            // 188
};
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");
