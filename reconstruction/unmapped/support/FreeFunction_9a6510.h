// Source exposure: mixed (the pinned image listing; community declarations and CrashLogger PDB names, some through bsscaleform/GFxValue.h).
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function9a6510, a_params: GUESS(low); named as in skyrim/interface/Journal_SystemTab_9a5f60.h, which registers it as the movie's callback "SetSaveDisabled"
// FxDelegateArgs, FxDelegateHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs::operator[], FxDelegateArgs::responseID, FxDelegateArgs::handler, FxDelegateArgs::movieView, FxDelegateArgs::args, FxDelegateArgs::numArgs, a_index: GUESS(low)
// firstEntry, secondEntry, thirdEntry, fourthEntry, fifthEntry, sixthEntry, flag, disabled: GUESS(low)
// SetBoolean, a_target, a_boolean: GUESS(low)
// BGSSaveLoadManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the callees are declared
// BGSSaveLoadManager::Function6231f0, BGSSaveLoadManager::Function623310, BGSSaveLoadManager::Function624780, a_arg1, g_saveLoadManager3223e60: GUESS(low); named as in the merged units of these addresses and skyrim/controls/QuickSaveLoadHandler_961dd0.h
// BSWin32SaveDataSystemUtility: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); bsinput/BSWin32SaveDataSystemUtility_159a8d0.h has the field that is read here inside an unknown block
// BSWin32SaveDataSystemUtility::unk000, BSWin32SaveDataSystemUtility::unk210: GUESS(low)
// BSWin32SaveDataSystemUtility::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_string1842808: GUESS(low); named as in bsscript/ConsoleFunctions_37bf90.h
// GFxValue, GFxValue::ObjectInterface: from bsscaleform/GFxValue.h, labelled there
// Resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/F/FxDelegateArgs.cpp:28, for FxDelegateArgs::operator[]; found by the origin check, not opened while drafting
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GFxValue.h"

class FxDelegateHandler;

// What a callback of the movie is given.
class FxDelegateArgs
{
public:
    const GFxValue& operator[](std::uint32_t a_index) const { return args[a_index]; }

    GFxValue           responseID;  // 00
    FxDelegateHandler* handler;     // 18
    void*              movieView;   // 20
    const GFxValue*    args;        // 28
    std::uint32_t      numArgs;     // 30
};
static_assert(offsetof(FxDelegateArgs, args) == 0x28, "FxDelegateArgs::args offset");

class BGSSaveLoadManager
{
public:
    bool Function6231f0(bool a_arg1);  // callee at 0x6231f0
    bool Function623310();             // callee at 0x623310
    bool Function624780() const;       // callee at 0x624780
};
extern BGSSaveLoadManager* g_saveLoadManager3223e60;

// The save file helper for Windows; only the field that is read here is declared.
class BSWin32SaveDataSystemUtility
{
public:
    static BSWin32SaveDataSystemUtility* GetSingleton();  // callee at 0x159a8d0

    std::uint8_t  unk000[0x210];  // 000
    std::uint32_t unk210;         // 210
};
static_assert(offsetof(BSWin32SaveDataSystemUtility, unk210) == 0x210, "BSWin32SaveDataSystemUtility::unk210 offset");

extern const char g_string1842808[];  // data at 0x1842808, the member name "disabled"

// Gives a script value a truth value; what it held before is released.
inline void SetBoolean(GFxValue& a_target, bool a_boolean)
{
    if (a_target.IsManaged()) {
        a_target.ReleaseManaged();
    }
    a_target.type = GFxValue::kBoolean;
    a_target.boolean = a_boolean;
}

// Sets the member "disabled" of six values that the movie passes. guess: the save and load entries of the system page.
void Function9a6510(const FxDelegateArgs& a_params);  // 0x9a6510
