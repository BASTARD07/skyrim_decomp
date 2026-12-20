// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// ArrowProjectile: CRASHLOGGER_PDB(59818@2026.10.24)
// ArrowProjectile::~ArrowProjectile: CRASHLOGGER_PDB(59818@2026.10.24); the pack names it a decompiler-form sub_ identifier, and the vtable slots it fills are the destructor and its adjustor thunks
// TESForm, TESForm::IsTemporaryFormID, BGSSaveLoadGame, gBGSSaveLoadGame: CRASHLOGGER_PDB(59818@2026.10.24); the global and the callee are named from the image's own references
// TESObjectREFR, BSHandleRefObject, BSTEventSinkA, BSTEventSinkB, Projectile, MissileProjectile, MissileProjectile::~MissileProjectile, ProjectileManager, ProjectileManager::Function63f650, g_projectileManager, TestBit: GUESS(low); the subobject offsets come from the listing's vtable stores (0x0, 0x20, 0x30, 0x38) and the class sizes from the pack's own layout
// unk40, unk98, unk1D8, unk1E8, form1F0, flags340, refCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1u) != 0;
}

class TESForm
{
public:
    virtual ~TESForm();

    bool IsTemporaryFormID() const;

    void*         sourceFiles;     // 08
    void*         sourceFilesEnd;  // 10
    std::uint32_t formFlags;       // 18
    std::uint32_t formID;          // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    volatile std::uint32_t refCount;  // 28
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "handle ref object size");

class BSTEventSinkA
{
public:
    virtual ~BSTEventSinkA();
};

class BSTEventSinkB
{
public:
    virtual ~BSTEventSinkB();
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSinkA, public BSTEventSinkB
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

    std::uint8_t unk98[0x140];  // 98
};
static_assert(sizeof(Projectile) == 0x1D8, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    virtual ~MissileProjectile();

    std::uint8_t unk1D8[0x10];  // 1D8
};
static_assert(sizeof(MissileProjectile) == 0x1E8, "MissileProjectile size");

class BGSSaveLoadGame
{
public:
    std::uint8_t  unk00[0x340];
    std::uint32_t flags340;  // 340
};
static_assert(offsetof(BGSSaveLoadGame, flags340) == 0x340, "flag word offset");

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

class ProjectileManager
{
public:
    void Function63f650(TESForm* a_form);
};

extern ProjectileManager* g_projectileManager;  // data at 0x219e588

class ArrowProjectile : public MissileProjectile
{
public:
    ~ArrowProjectile();

    std::uint8_t unk1E8[0x8];  // 1E8
    TESForm*     form1F0;     // 1F0
};
static_assert(offsetof(ArrowProjectile, form1F0) == 0x1F0, "form pointer offset");
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");
