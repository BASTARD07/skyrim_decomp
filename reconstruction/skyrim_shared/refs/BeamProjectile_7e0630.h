// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BeamProjectile: EXE_RTTI
// BeamProjectile::ShouldUseDesiredTarget: CRASHLOGGER_PDB(59818@2026.10.24); virtual slot 0xC1, declared here as a plain member
// Projectile, Projectile::shooter, Projectile::flags, Projectile::Flags, Projectile::Flags::kUseOrigin, VATS, VATS::VATSMode, VATS::VATS_MODE, VATS::VATS_MODE::kKillCam, TESForm, TESObjectREFR, Actor: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared; the projectile members sit 8 bytes later than the community header's base layout, as its relocation for this runtime gives
// VATS::unk48, VATS::unk50: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); typed here as the projectiles the kill camera follows, which the compared code compares against
// g_vats31a5720, g_actor31df300, VATS::unk00, VATS::unk24: GUESS(low); the globals as the merged units ActorProcess_724450.h and MagicCaster_5ceea0.h name them
// TESForm::unk08, Projectile::unk30, Projectile::unk12C, Projectile::unk1D8, BeamProjectile::unk240: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

class Projectile : public TESObjectREFR
{
public:
    enum class Flags : std::uint32_t
    {
        kUseOrigin = 1u << 29
    };

    std::uint8_t    unk30[0xF8];  // 030
    ObjectRefHandle shooter;      // 128
    std::uint8_t    unk12C[0xA8]; // 12C
    std::uint32_t   flags;        // 1D4
    std::uint8_t    unk1D8[0x68]; // 1D8
};
static_assert(offsetof(Projectile, shooter) == 0x128, "Projectile shooter offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile flags offset");
static_assert(sizeof(Projectile) == 0x240, "Projectile size");

class Projectile;

class VATS
{
public:
    enum class VATS_MODE : std::uint32_t
    {
        kKillCam = 4
    };

    std::uint8_t unk00[0x20];  // 00
    VATS_MODE    VATSMode;     // 20
    std::uint8_t unk24[0x24];  // 24
    Projectile*  unk48;        // 48
    Projectile*  unk50;        // 50
};
static_assert(offsetof(VATS, VATSMode) == 0x20, "VATS mode offset");
static_assert(offsetof(VATS, unk50) == 0x50, "VATS projectile offset");

extern VATS*  g_vats31a5720;
extern Actor* g_actor31df300;

class BeamProjectile : public Projectile
{
public:
    bool ShouldUseDesiredTarget();

    bool unk240;  // 240
};
static_assert(offsetof(BeamProjectile, unk240) == 0x240, "BeamProjectile flag offset");
