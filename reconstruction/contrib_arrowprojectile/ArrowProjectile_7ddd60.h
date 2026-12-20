// Source exposure: mixed (CrashLogger PDB names, community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrowProjectile, ArrowProjectile::ctor_140731E80: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::IsTemporaryFormID: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the body is out of this unit
// NotifySaveLoad, g_unk219e588: GUESS(low)
// formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, gBGSSaveLoadGame, IsBusy, flags340, unk80, unk88, unk1E0, unk1E8, form1F0: GUESS(low); the manager view and the offsets are read from the listing
#pragma once

#include <cstddef>
#include <cstdint>

// TESForm: only the prefix this unit touches; the form-id test is out of line.
class TESForm
{
public:
    virtual ~TESForm();
    bool IsTemporaryFormID() const;

    std::uint8_t unknown08[0x12];  // 08
    std::uint8_t formType;        // 1A
    std::uint8_t unknown1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
static_assert(offsetof(TESForm, formType) == 0x1A, "form type offset");

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    std::uint32_t refCount;  // 08
    std::uint32_t unknown0C; // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

class BSHandleRefObject : public NiRefObject
{
public:
    virtual ~BSHandleRefObject();
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

class EventSink
{
public:
    virtual ~EventSink();
};
static_assert(sizeof(EventSink) == 0x8, "EventSink size");

class AnimationHolder
{
public:
    virtual ~AnimationHolder();
};
static_assert(sizeof(AnimationHolder) == 0x8, "AnimationHolder size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public EventSink, public AnimationHolder
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unk40[0x40];  // 40
    void* unk80;              // 80
    void* unk88;              // 88
    std::uint8_t unk90[0x10];  // 90
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    virtual ~Projectile();

    std::uint8_t unkA0[0x140];  // A0
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    MissileProjectile(TESObjectREFR* a_arg);
    virtual ~MissileProjectile();

    std::uint8_t unk1E0[0x8];  // 1E0
};
static_assert(sizeof(MissileProjectile) == 0x1E8, "MissileProjectile size");

class ArrowProjectile : public MissileProjectile
{
public:
    ArrowProjectile(TESObjectREFR* a_arg);

    void* unk1E8;     // 1E8
    TESForm* form1F0; // 1F0
};
static_assert(sizeof(ArrowProjectile) == 0x1F8, "ArrowProjectile size");

// The save-load manager view: one flag word at 0x340 decides whether the notifier runs.
class BGSSaveLoadGame
{
public:
    virtual ~BGSSaveLoadGame();
    bool IsBusy() const;

    std::uint8_t unk08[0x338];  // 08
    std::uint32_t flags340;    // 340
};

// The manager's flag word marks an in-progress save or load, during which the notifier must
// be skipped; only bit 1 is read by this unit.
inline bool BGSSaveLoadGame::IsBusy() const
{
    return ((flags340 >> 1) & 1) != 0;
}

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18
extern void* g_unk219e588;                // data at 0x219e588

// ?NotifySaveLoad@@YAXPEAX0@Z
void NotifySaveLoad(void* a_arg1, void* a_arg2);
