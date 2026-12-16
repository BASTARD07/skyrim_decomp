// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSHandleRefObject::DecRefCount, NiPointer, NiPointer::get, BSPointerHandleSmartPointer, BSPointerHandleManagerInterface::GetSmartPointer, BSPointerHandle, ObjectRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from the shared header
// ObjectRefHandlePtr: STANDIN GUESS(low); from the shared header
// ConditionFunctions: GUESS(low); the static container as the merged unit ConditionFunctions_330290.h names it; the original signature is unverified
// ConditionFunctions::IsPlayerGrabbedRef: OBSERVED; the image's SCRIPT_FUNCTION table pairs this condition function pointer (+0x40) with the function name (+0x00)
// PlayerCharacter, TESForm, TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// PlayerCharacter::grabbedHandle, PlayerCharacter::unk00, g_player3230778, TESForm::unk08, a_thisObj, a_ref, a_param2, a_result: GUESS(low); the handle the condition compares sits at 0x8D8; the global as other merged units name it
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleSmartPointer.h"

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class PlayerCharacter
{
public:
    std::uint8_t    unk00[0x8D8];   // 000
    ObjectRefHandle grabbedHandle;  // 8D8
};
static_assert(offsetof(PlayerCharacter, grabbedHandle) == 0x8D8, "PlayerCharacter grabbed handle offset");

extern PlayerCharacter* g_player3230778;

class ConditionFunctions
{
public:
    static bool IsPlayerGrabbedRef(TESObjectREFR* a_thisObj, TESObjectREFR* a_ref, void* a_param2, double* a_result);
};
