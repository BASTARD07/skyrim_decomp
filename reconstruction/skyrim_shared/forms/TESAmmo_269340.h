// Source exposure: mixed (community declarations and the contributor-owned pack; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// TESAmmo, TESAmmo::HandleRemoveItemFromContainer, TESBoundObject, TESBoundObject::HandleRemoveItemFromContainer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAmmo::HandleRemoveItemFromContainer: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, ContainerData70, ContainerData70::SomeMethod, SomeFlagsObject, unk110, unk70, unk80, lock, unknown30, unknown118: GUESS(low); offsets read from the listing
// TESObject: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include "declarations/TESForm.h"
#include "bscore/BSReadWriteLock.h"

class TESObjectREFR;

// SomeFlagsObject: GUESS(low); the object unk110 points at, whose flags word the listing reads.
class SomeFlagsObject
{
public:
    std::uint8_t unk00[0x80];  // 00
    std::uint32_t unk80;  // 80
};

// ContainerData70: GUESS(low); the item container data at reference +0x70, guarded by a lock.
class ContainerData70
{
public:
    void SomeMethod(std::uint32_t a_value);  // defined outside this unit

    std::uint8_t unk00[0x18];  // 00
    BSReadWriteLock lock;  // 18
};

class TESObjectREFR
{
public:
    std::uint8_t unk00[0x70];  // 00
    ContainerData70 unk70;  // 70
};
static_assert(offsetof(TESObjectREFR, unk70) == 0x70, "container data offset");
static_assert(offsetof(ContainerData70, lock) == 0x18, "container lock offset");

class TESObject : public TESForm
{
public:
    virtual ~TESObject();  // 00
};
static_assert(sizeof(TESObject) == 0x20, "TESObject size");

class TESBoundObject : public TESObject
{
public:
    virtual ~TESBoundObject();  // 00
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // 4E

    std::uint8_t unknown20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESAmmo : public TESBoundObject
{
public:
    virtual ~TESAmmo();  // 00
    virtual void HandleRemoveItemFromContainer(TESObjectREFR* a_container);  // compared: 0x269340

    std::uint8_t unknown30[0xE0];  // 30
    SomeFlagsObject* unk110;  // 110
    std::uint8_t unknown118[0x10];  // 118
};
static_assert(sizeof(TESAmmo) == 0x128, "TESAmmo size");
static_assert(offsetof(TESAmmo, unk110) == 0x110, "unk110 offset");
