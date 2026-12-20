// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer, BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::ReadFormID, SpellItem, Actor::SetPowerCooldown: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm, TESForm::LookupByID, TESObjectREFR, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function6d5480, unknown08, unknown20, unknown98: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

// Save/load stream the function reads from; both members are called on the same object.
class BGSLoadGameBuffer
{
public:
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_count);
    bool ReadFormID(std::uint32_t& a_formID);
};

class TESForm
{
public:
    virtual ~TESForm();

    static TESForm* LookupByID(std::uint32_t a_id);

    std::uint8_t unknown08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class SpellItem : public TESForm
{
public:
    virtual ~SpellItem();
};

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR();

    std::uint8_t unknown20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
public:
    void Function6d5480(BGSLoadGameBuffer* a_buf);
    void SetPowerCooldown(SpellItem* a_power, float a_cooldown);

    std::uint8_t unknown98[0x218];  // 98
};
static_assert(sizeof(Actor) == 0x2B0, "Actor size");
