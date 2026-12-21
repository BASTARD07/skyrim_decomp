// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TESLoadScreen, TESLoadScreen::~TESLoadScreen: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm340e30, TESCondition340e30, BSFixedString340e30, LoadScreenSub340e30, LoadScreenRef340e30, Clear, ClearData340e30, ReleaseSlot, unk08, unk00, unk28, conditions20, ref28, text30: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TESCondition340e30
{
    void Clear();
    ~TESCondition340e30();

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(TESCondition340e30) == 0x08, "TESCondition340e30 size");

struct BSFixedString340e30
{
    ~BSFixedString340e30();

    const char* unk00;  // 00
};
static_assert(sizeof(BSFixedString340e30) == 0x08, "BSFixedString340e30 size");

struct LoadScreenSub340e30
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void ReleaseSlot();
};

struct LoadScreenRef340e30
{
    std::uint8_t unk00[0x28];    // 00
    LoadScreenSub340e30 sub28;   // 28
};
static_assert(offsetof(LoadScreenRef340e30, sub28) == 0x28, "LoadScreenRef340e30::sub28 offset");

class TESForm340e30
{
public:
    virtual ~TESForm340e30();

    void ClearData340e30();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm340e30) == 0x20, "TESForm340e30 size");

class TESLoadScreen : public TESForm340e30
{
public:
    ~TESLoadScreen() override;  // compared: 0x340e30

    TESCondition340e30 conditions20;  // 20
    LoadScreenRef340e30* ref28;       // 28
    BSFixedString340e30 text30;        // 30
};
static_assert(offsetof(TESLoadScreen, conditions20) == 0x20, "TESLoadScreen::conditions20 offset");
static_assert(offsetof(TESLoadScreen, ref28) == 0x28, "TESLoadScreen::ref28 offset");
static_assert(offsetof(TESLoadScreen, text30) == 0x30, "TESLoadScreen::text30 offset");
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
