// Source exposure: mixed (community declarations and the contributor-owned pack; Skyrim 2013 linker map symbols).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESWorldSpace, BGSListForm: EXE_RTTI
// BGSDefaultObjectManager::GetDefaultObject, TESObjectREFR::GetWorldSpace: SYMBOLS(tesv-2013-map)
// BGSDefaultObjectManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Function75d9d0, BGSListForm::Function320140, kDefaultObject15d, a_form, a_index, list, inList: GUESS(low)
#pragma once

#include <cstdint>

class TESForm
{
};

class TESWorldSpace : public TESForm
{
};

class BGSListForm : public TESForm
{
public:
    std::int32_t Function320140(TESForm* a_form);
};

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);
};

class TESObjectREFR
{
public:
    // Default object index of the world space list asked about here; its community name was not looked up.
    static constexpr std::uint32_t kDefaultObject15d = 0x15D;

    TESWorldSpace* GetWorldSpace() const;
    bool Function75d9d0() const;
};
