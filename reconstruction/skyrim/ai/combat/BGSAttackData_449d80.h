// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// BGSAttackData, BGSAttackData::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// RefBase, FixedString, GetDefaultEventName, g_defaultStrikeAngle, totalObjectCount, refCount, data, event, unk18, unk1C, unk20, unk28, unk2C, unk30, unk34, unk38, unk40, unk44, unk48, a_str: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern const char* GetDefaultEventName();
extern float       g_defaultStrikeAngle;

class FixedString
{
public:
    FixedString() : FixedString(GetDefaultEventName()) {}
    explicit FixedString(const char* a_str);
    ~FixedString();

    const char* data;  // 00
};
static_assert(sizeof(FixedString) == 0x08, "FixedString size");

class RefBase
{
public:
    RefBase() : refCount(0)
    {
        // Increment global count of active reference-counted objects.
        _InterlockedIncrement(&totalObjectCount);
    }

    virtual ~RefBase();

    static long totalObjectCount;

    long          refCount;  // 08
};
static_assert(sizeof(RefBase) == 0x10, "RefBase size");

class BGSAttackData : public RefBase
{
public:
    BGSAttackData();
    ~BGSAttackData() override;

    FixedString   event;  // 10
    float         unk18;  // 18
    float         unk1C;  // 1C
    void*         unk20;  // 20
    std::uint32_t unk28;  // 28
    float         unk2C;  // 2C
    float         unk30;  // 30
    float         unk34;  // 34
    void*         unk38;  // 38
    float         unk40;  // 40
    float         unk44;  // 44
    float         unk48;  // 48
};
static_assert(sizeof(BGSAttackData) == 0x50, "BGSAttackData size");
