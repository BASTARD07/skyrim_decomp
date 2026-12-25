// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; run-time type information); FreeFunction_a135b0.h.
// IVirtualMachine, BSScript::TypeInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; declared in the headers that unmapped/support/FreeFunction_a135b0.h includes
// Code origin: adapted from this project's reconstruction of 0xa135b0 (reconstruction/unmapped/support/FreeFunction_a135b0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1a0f0 RegisterMessageNatives
// Adapted bodies: RegisterMessageNatives from RegisterPotionNatives.
// CI hash: 0xa1a0f0 ?RegisterMessageNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a1a0f0.h"

// Gives the script machine Show, ShowAsHelpMessage and ResetHelpMessage.
void RegisterMessageNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeLatentFunction9_a1a0f0(
        kShowName_1845cc4, Data_1833070, reinterpret_cast<void*>(Function_a19850)));
    a_vm.ptr->BindNativeMethod(new NativeFunction4_a1a0f0(
        kShowAsHelpMessageName_199bab0, Data_1833070, reinterpret_cast<void*>(Function_a19ff0)));
    a_vm.ptr->BindNativeMethod(new NativeFunction1_a1a0f0(
        kResetHelpMessageName_199bac8, Data_1833070, reinterpret_cast<void*>(Functiona1b010)));
}
