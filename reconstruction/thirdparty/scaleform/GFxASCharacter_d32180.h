// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: written from the pinned image listing for 0xd32180 (no upstream body adapted).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-in for GFxCharacter (shared crashlogger header has ambiguous GMatrix2D.h include).
// GFxASCharacter, GFxASCharacter::~GFxASCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxASCharacter::InvokeCallback: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxCharacter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown08, unknown98, callback, callbackUserData: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class GFxCharacter
{
public:
    virtual ~GFxCharacter();  // 00

    std::uint8_t unknown08[0x90];  // 08
};
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

class GFxASCharacter : public GFxCharacter
{
public:
    using CallbackFn = void (*)(void*);

    virtual ~GFxASCharacter();  // 00
    void InvokeCallback();      // compared: 0xd32180

    std::uint8_t unknown98[0x68];  // 98
    CallbackFn callback;           // 100
    void* callbackUserData;        // 108
};
static_assert(offsetof(GFxASCharacter, callback) == 0x100, "GFxASCharacter::callback offset");
static_assert(offsetof(GFxASCharacter, callbackUserData) == 0x108, "GFxASCharacter::callbackUserData offset");
static_assert(sizeof(GFxASCharacter) == 0x110, "GFxASCharacter size");
