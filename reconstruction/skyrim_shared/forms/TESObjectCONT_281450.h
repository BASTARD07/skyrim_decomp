// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project: the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectCONT, data, openSound, closeSound: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCONT::~TESObjectCONT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CrashLogger calls 0x281450 TESObjectCONT::ctor, but the body destroys the bases in reverse order, so it is the destructor
// CONT_DATA, flags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESMagicCasterForm, TESMagicTargetForm, BGSOpenCloseForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCONT::Load, a_mod, HandleOpen, HandleClose, a_target, a_activator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot03: GUESS(low); a virtual slot whose name is unknown
// unkBA, unkBC: GUESS(low); the community header treats these as padding
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"
#include "skyrim_shared/forms/TESObjectBOOK_280760.h"

class TESMagicCasterForm
{
};

class TESMagicTargetForm
{
};

class BGSOpenCloseForm
{
public:
    // Empty: the interface owns nothing.
    virtual ~BGSOpenCloseForm() {}                                                  // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Slot03();                                                          // 03
};
static_assert(sizeof(BGSOpenCloseForm) == 0x8, "BGSOpenCloseForm size");

struct CONT_DATA
{
    std::uint8_t flags;  // 0
};
static_assert(sizeof(CONT_DATA) == 0x1, "CONT_DATA size");

class TESObjectCONT :
    public TESBoundAnimObject,         // 00
    public TESContainer,               // 30
    public TESFullName,                // 48
    public TESModelTextureSwap,        // 58
    public TESWeightForm,              // 90
    public TESMagicCasterForm,         // B8
    public TESMagicTargetForm,         // B9
    public BGSDestructibleObjectForm,  // A0
    public BGSOpenCloseForm            // B0
{
public:
    ~TESObjectCONT() override;                                                       // 00, compared: 0x281450
    bool Load(TESFile* a_mod) override;                                              // 06, compared: 0x281550
    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;   // 01 of BGSOpenCloseForm
    void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // 02 of BGSOpenCloseForm

    CONT_DATA data;                      // B9
    std::uint16_t unkBA;                 // BA
    std::uint32_t unkBC;                 // BC
    BGSSoundDescriptorForm* openSound;   // C0
    BGSSoundDescriptorForm* closeSound;  // C8
};
static_assert(offsetof(TESObjectCONT, data) == 0xB9, "TESObjectCONT::data offset");
static_assert(offsetof(TESObjectCONT, openSound) == 0xC0, "TESObjectCONT::openSound offset");
static_assert(sizeof(TESObjectCONT) == 0xD0, "TESObjectCONT size");
