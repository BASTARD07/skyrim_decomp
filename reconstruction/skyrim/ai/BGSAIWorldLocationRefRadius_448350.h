// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAIWorldLocationRefRadius: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BGSAIWorldLocationRefRadius::hRef: SYMBOLS(fo4-pdb); the member name, here typed as the handle the compared code passes to the lookup
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// BGSAIWorldLocationRefRadius::Function448350, BGSAIWorldLocationRefRadius::unk00: GUESS(low); virtual slot 0x7, declared here as a plain member
// TESForm, TESObjectREFR, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, NiPoint3, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TESForm::unk08, TESObjectREFR::unk30, g_zeroPoint1420ced88: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class TESBoundObject;

// g_zeroPoint1420ced88: GUESS(low); the point the image returns when the handle is empty, declared without a definition
extern const NiPoint3 g_zeroPoint1420ced88;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    std::uint8_t unk30[0x10];  // 30
    OBJ_REFR     data;         // 40
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR data offset");

class BGSAIWorldLocationRefRadius
{
public:
    const NiPoint3* Function448350() const;

    std::uint8_t    unk00[0x8];  // 00
    ObjectRefHandle hRef;        // 08
};
static_assert(offsetof(BGSAIWorldLocationRefRadius, hRef) == 0x8, "BGSAIWorldLocationRefRadius handle offset");
