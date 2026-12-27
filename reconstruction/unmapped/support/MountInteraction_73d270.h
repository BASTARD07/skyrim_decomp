// Source exposure: mixed (the shared handle and extra data headers, including their F3 and F4 sibling and FO4 symbol references; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MountInteraction, TESObjectREFR, TESForm, BSHandleRefObject, ExtraDataList, RefrInteraction: EXE_RTTI
// ExtraDataList::SetInteractionData: CRASHLOGGER_PDB(59818@2026.10.24)
// TESForm::AddChange, TESObjectREFR::extraList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MountInteraction::Function73d270, MountInteraction::riderHandle, Slot01 to Slot09, interaction, changeFlags, gap00, gap14, gap30, unk08, kChange80000000: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// Adapted bodies: none in this file; the included headers disclose their own.
// ExtraDataListBase: from skyrim_shared/extradata/ExtraDataListBase.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

#include "../../skyrim_shared/extradata/ExtraDataListBase.h"

class TESForm
{
public:
    virtual ~TESForm();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void AddChange(std::uint32_t changeFlags);  // 0A

    std::uint8_t unk08[0x18];
};

class RefrInteraction;

class ExtraDataList : public ExtraDataListBase
{
public:
    void SetInteractionData(RefrInteraction* interaction);
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t  gap30[0x40];
    // 70
    ExtraDataList extraList;
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "the extra data sits at 0x70");

class MountInteraction
{
public:
    static constexpr std::uint32_t kChange80000000 = 0x80000000;

    // Hands the interaction to the reference the handle at 0x10 names, if it still exists.
    void Function73d270(RefrInteraction* interaction);  // compared: 0x73d270

    std::uint8_t                   gap00[0x10];
    // 10
    BSPointerHandle<TESObjectREFR> riderHandle;
    std::uint32_t                  gap14;
};
