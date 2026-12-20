// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// unk28, unknown30, LoadScreenObj3414c0, Callee4a6940, Callee1e5ae0, Callee1e6d00, Callee1e5860, Callee15a97da, Callee1ea9e0, Callee1e60b0, g_unk3414c0_a, g_unk3414c0_b: GUESS(low) STANDIN; offsets, declared-only callees and globals from the listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESLoadScreen, TESLoadScreen::InitItemImpl, TESLoadScreen::~TESLoadScreen, TESLoadScreen::InitializeData, TESLoadScreen::ClearData, TESLoadScreen::Load: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESLoadScreen::InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// unknown20: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"

class TESLoadScreen;

struct LoadScreenObj3414c0
{
    void* unk00;  // 00
    std::uint8_t unknown08[0x48];
};

extern std::uint8_t g_unk3414c0_a[1];
extern std::uint8_t g_unk3414c0_b[1];

void Callee4a6940(void* a_sub, TESLoadScreen* a_self);
void* Callee1e5ae0(TESLoadScreen* a_self, std::int32_t a_arg);
void Callee1e6d00(std::uint32_t* a_id, void* a_file);
void* Callee1e5860(std::uint32_t a_id);
void* Callee15a97da(void* a_descr, std::uint64_t a_arg2, void* a_arg3, void* a_arg4, std::uint32_t a_arg5);
void Callee1ea9e0(void* a_ptr);
void Callee1e60b0(TESLoadScreen* a_self, std::uint8_t a_arg);

class TESLoadScreen : public TESForm
{
public:
    virtual ~TESLoadScreen() ;  // 00
    virtual void InitializeData() ;  // 04
    virtual void ClearData() ;  // 05
    virtual bool Load(TESFile* a_mod) ;  // 06
    virtual void InitItemImpl();  // compared: 0x3414c0  // slot 13

    // TODO members: replace part of the padding with the members the bodies read,
    // keeping every offset and the size check true.
    std::uint8_t unknown20[0x8];        // 20
    LoadScreenObj3414c0* unk28;         // 28
    std::uint8_t unknown30[0x8];        // 30
};
static_assert(sizeof(TESLoadScreen) == 0x38, "TESLoadScreen size");
