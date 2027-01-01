// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: reconstruction from the pinned image listing; base set and layout shaped after the sibling TESKey declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESKey, TESKey::dtor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectMISC, TESBoundObject, TESFullName, TESModelTextureSwap, TESIcon, TESValueForm, TESWeightForm, BGSDestructibleObjectForm, BGSMessageIcon, BGSPickupPutdownSounds, BGSKeywordForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, unk10, unk20, unk28: GUESS(low)
// TESForm::~TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include "TESObjectDOOR_28577c.h"
#include "TESForm_333dd0.h"

static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject : public TESForm
{
public:
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESIcon
{
public:
    virtual ~TESIcon();  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(TESIcon) == 0x10, "TESIcon size");

class TESValueForm
{
public:
    virtual ~TESValueForm();  // 00
    std::uint64_t unk08;      // 08
};
static_assert(sizeof(TESValueForm) == 0x10, "TESValueForm size");

class TESWeightForm
{
public:
    virtual ~TESWeightForm();  // 00
    std::uint64_t unk08;       // 08
};
static_assert(sizeof(TESWeightForm) == 0x10, "TESWeightForm size");

class BGSMessageIcon
{
public:
    virtual ~BGSMessageIcon();  // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
};
static_assert(sizeof(BGSMessageIcon) == 0x18, "BGSMessageIcon size");

class BGSPickupPutdownSounds
{
public:
    virtual ~BGSPickupPutdownSounds();  // 00
    std::uint64_t unk08;                // 08
    std::uint64_t unk10;                // 10
};
static_assert(sizeof(BGSPickupPutdownSounds) == 0x18, "BGSPickupPutdownSounds size");

class BGSKeywordForm
{
public:
    virtual ~BGSKeywordForm();  // 00
    std::uint64_t unk08;        // 08
    std::uint64_t unk10;        // 10
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class TESObjectMISC :
    public TESBoundObject,
    public TESFullName,
    public TESModelTextureSwap,
    public TESIcon,
    public TESValueForm,
    public TESWeightForm,
    public BGSDestructibleObjectForm,
    public BGSMessageIcon,
    public BGSPickupPutdownSounds
{
};
static_assert(sizeof(TESObjectMISC) == 0xE8, "TESObjectMISC size: the second TESKey base starts at 0xE8");

// The key's second base (BGSKeywordForm) sits at 0xE8, so the compiler emits an adjustor
// thunk that subtracts 0xE8 and jumps to ~TESKey. The owner is TESKey: the thunk's target
// is TESKey::~TESKey.
class TESKey : public TESObjectMISC, public BGSKeywordForm
{
public:
    TESKey();
    ~TESKey() override;
};
static_assert(sizeof(TESKey) == 0x100, "TESKey size");
