// Source exposure: mixed (CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; names from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// LoadWaitSpinner: CRASHLOGGER_PDB(59818@2026.10.24)
// LoadWaitMovie, LoadWaitMenuBase, LoadWaitSinkA, LoadWaitSinkB, LoadWaitSinkC, LoadWaitGFxValue, LoadWaitScaleformMgr, LoadWaitSourceA, LoadWaitSourceAHolder, LoadWaitSourceB, LoadWaitSourceBHolder, GetLoadWaitSourceA, GetLoadWaitSourceB, g_loadWaitScaleformMgr, g_loadWaitMovieName, g_loadWaitRootVar, LoadMovie, GetVariable, AddSinkA, AddSinkB, movie10, depthPriority18, menuFlags1C, context20, root48, field60, field64, field00, field08, source08, unk00, unk08, unk0C, unk24, Slot00..Slot16: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadWaitGFxValue
{
    LoadWaitGFxValue() : field00(0u), field08(0u) {}
    ~LoadWaitGFxValue();  // external: 0x575960

    std::uint64_t field00;      // 00
    std::uint32_t field08;      // 08
    std::uint8_t  unk0C[0x0C];  // 0C
};
static_assert(sizeof(LoadWaitGFxValue) == 0x18, "LoadWaitGFxValue size");

class LoadWaitMovie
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
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual bool GetVariable(LoadWaitGFxValue* a_out, const char* a_path);  // 88
};

class LoadWaitMenuBase
{
public:
    LoadWaitMenuBase();           // external: 0x116ed40
    virtual ~LoadWaitMenuBase();  // external: 0x116ed80

    std::uint8_t   unk08[0x08];      // 08
    LoadWaitMovie* movie10;          // 10
    std::uint8_t   depthPriority18;  // 18
    std::uint32_t  menuFlags1C;      // 1C
    std::uint32_t  context20;        // 20
    std::uint8_t   unk24[0x0C];      // 24
};
static_assert(offsetof(LoadWaitMenuBase, movie10) == 0x10, "LoadWaitMenuBase::movie10 offset");
static_assert(offsetof(LoadWaitMenuBase, depthPriority18) == 0x18, "LoadWaitMenuBase::depthPriority18 offset");
static_assert(offsetof(LoadWaitMenuBase, menuFlags1C) == 0x1C, "LoadWaitMenuBase::menuFlags1C offset");
static_assert(offsetof(LoadWaitMenuBase, context20) == 0x20, "LoadWaitMenuBase::context20 offset");
static_assert(sizeof(LoadWaitMenuBase) == 0x30, "LoadWaitMenuBase size");

class LoadWaitSinkA
{
public:
    virtual ~LoadWaitSinkA();  // external: 0x1afec0
};

class LoadWaitSinkB
{
public:
    virtual ~LoadWaitSinkB();  // external: 0x5b9200
};

class LoadWaitSinkC
{
public:
    virtual ~LoadWaitSinkC();  // external: 0x5b91f0
};

struct LoadWaitScaleformMgr
{
    bool LoadMovie(
        LoadWaitMenuBase* a_menu,
        LoadWaitMovie*&   a_movieOut,
        const char*       a_fileName,
        std::uint32_t     a_scaleMode,
        float             a_backgroundAlpha);  // external: 0x116fda0
};

struct LoadWaitSourceA
{
    void AddSinkA(LoadWaitSinkA* a_sink);  // external: 0x1b5440
};

struct LoadWaitSourceAHolder
{
    std::uint8_t    unk00[0x08];  // 00
    LoadWaitSourceA source08;     // 08
};
static_assert(offsetof(LoadWaitSourceAHolder, source08) == 0x08, "LoadWaitSourceAHolder::source08 offset");

struct LoadWaitSourceB
{
    void AddSinkB(LoadWaitSinkB* a_sink);  // external: 0x5b9800
};

struct LoadWaitSourceBHolder
{
    std::uint8_t    unk00[0x08];  // 00
    LoadWaitSourceB source08;     // 08
};
static_assert(offsetof(LoadWaitSourceBHolder, source08) == 0x08, "LoadWaitSourceBHolder::source08 offset");

LoadWaitSourceAHolder* GetLoadWaitSourceA();  // external: 0x1598ef0
LoadWaitSourceBHolder* GetLoadWaitSourceB();  // external: 0xcfac80

extern LoadWaitScaleformMgr* g_loadWaitScaleformMgr;  // external: 0x369b060
extern const char            g_loadWaitMovieName[];   // external: 0x20b47e0
extern const char            g_loadWaitRootVar[];     // external: 0x18f4e60

// Loading spinner overlay menu that loads its Scaleform movie, configures menu flags, and subscribes to event sources.
class LoadWaitSpinner :
    public LoadWaitMenuBase,
    public LoadWaitSinkA,
    public LoadWaitSinkB,
    public LoadWaitSinkC
{
public:
    LoadWaitSpinner();  // compared: 0x5b8c40
    ~LoadWaitSpinner() override;

    LoadWaitGFxValue root48;   // 48
    std::uint32_t    field60;  // 60
    std::uint8_t     field64;  // 64
};
static_assert(offsetof(LoadWaitSpinner, root48) == 0x48, "LoadWaitSpinner::root48 offset");
static_assert(offsetof(LoadWaitSpinner, field60) == 0x60, "LoadWaitSpinner::field60 offset");
static_assert(offsetof(LoadWaitSpinner, field64) == 0x64, "LoadWaitSpinner::field64 offset");
static_assert(sizeof(LoadWaitSpinner) == 0x68, "LoadWaitSpinner size");
