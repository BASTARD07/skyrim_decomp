// Source exposure: mixed (the pinned image listing; CrashLogger PDB hints; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// ArrowProjectile::~ArrowProjectile, MissileProjectile::~MissileProjectile, TESForm::IsCreated: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveLoadGame, gBGSSaveLoadGame, BGSSaveLoadGame::state340, NotifySaveLoad, ArrowProjectile::poison1F0,
// ArrowProjectile::unk1E8: GUESS(low); the globals and members are the ones the listing reads at 0x3223e18,
// +0x340 and +0x1F0, and the manager's state dword is shifted once before the bit test.
// BSHandleRefObject, EventSink, AnimationHolder: GUESS(low); the three secondary vftables the
// destructor resets sit at +0x20, +0x30 and +0x38, right after the 0x20-byte form.
// TESObjectREFR: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once


#include "../skyrim_shared/refs/SaveLoadGlobals.h"
#include <cstdint>
#include <cstddef>

class TESForm
{
public:
    virtual ~TESForm();
    bool IsCreated() const;

    std::uint8_t  unk08[0x08];   // 08
    std::uint32_t formFlags;     // 10
    std::uint32_t formID;        // 14
    std::uint16_t unk18;         // 18
    std::uint8_t  unk1A;         // 1A
    std::uint8_t  unk1B[0x05];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "form size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle object size");

class EventSink
{
public:
    virtual ~EventSink();
};
static_assert(sizeof(EventSink) == 0x08, "event sink size");

class AnimationHolder
{
public:
    virtual ~AnimationHolder();
};
static_assert(sizeof(AnimationHolder) == 0x08, "animation holder size");

class BGSSaveLoadGame
{
public:
    std::uint8_t  unk000[0x340];  // 000
    volatile std::uint32_t state340;  // 340
};

void NotifySaveLoad(void* a_manager, void* a_poison);

// g_unk219e588: GUESS(low); the global the notify call loads as its first argument.
extern void* g_unk219e588;

class TESObjectREFR : public TESForm, public BSHandleRefObject, public EventSink, public AnimationHolder
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk40[0x58];  // 40
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    virtual ~Projectile();

    std::uint8_t unk98[0x1D8 - 0x98];  // 98
};
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    virtual ~MissileProjectile();

    std::uint8_t unk1D8[0x08];  // 1D8
};
static_assert(sizeof(MissileProjectile) == 0x1E0, "MissileProjectile size");

class ArrowProjectile : public MissileProjectile
{
public:
    virtual ~ArrowProjectile();  // 0x7de750

    std::uint8_t unk1E0[0x08];  // 1E0
    void*        unk1E8;        // 1E8
    TESForm*     poison1F0;    // 1F0
};
static_assert(offsetof(ArrowProjectile, poison1F0) == 0x1F0, "the poison sits at 0x1F0");
