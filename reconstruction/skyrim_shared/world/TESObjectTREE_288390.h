// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the verb selection follows the shape of the unit for 0x280210.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectTREE, TESObjectREFR, BSString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::IsCrimeToActivate, TESObjectREFR::GetDisplayFullName: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectTREE::GetActivateText: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectTREE::unk00, TESObjectTREE::produceItem, TESObjectREFR::unk00, TESObjectREFR::formFlags, TESObjectREFR::GetFlagBit13, g_activateVerbHarvest, g_activateVerbSteal, FormatString: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSString;

class TESObjectREFR
{
public:
    bool IsCrimeToActivate();
    const char* GetDisplayFullName();

    // Returns bit 13 of the form flags as a byte-sized value.
    std::uint8_t GetFlagBit13() const
    {
        return static_cast<std::uint8_t>(formFlags >> 13) & 1;
    }

    std::uint8_t unk00[0x10];    // 00
    std::uint32_t formFlags;     // 10
};
static_assert(offsetof(TESObjectREFR, unk00) == 0, "unk00 offset");
static_assert(sizeof(TESObjectREFR) == 0x14, "TESObjectREFR size");

extern const char* g_activateVerbHarvest;
extern const char* g_activateVerbSteal;

void FormatString(BSString& a_dst, const char* a_fmt, const char* a_first, const char* a_second);

class TESObjectTREE
{
public:
    bool GetActivateText(TESObjectREFR* a_activator, BSString& a_dst);  // compared: 0x288390

    std::uint8_t unk00[0x78];  // 00
    void* produceItem;         // 78
};
static_assert(offsetof(TESObjectTREE, produceItem) == 0x78, "produceItem offset");
