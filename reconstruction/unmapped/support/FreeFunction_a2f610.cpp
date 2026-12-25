// Source exposure: mixed (the pinned image listing and its RTTI; community declarations; CrashLogger PDB names); NativeFunctionBase_a30a20.h, FreeFunction_a300b0.h, FreeFunction_a300c0.h, FreeFunction_a300f0.h, VPtrDispatch1.h, FreeFunction_a2f5d0.h, FreeFunction_a300d0.h: labelled there.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing, on the community declarations named in the header and the shared header of the script-command lists.
// 0xa2f610 RegisterFormListNatives
// CI hash: 0xa2f610 ?RegisterFormListNatives@@YAXAEAV?$BSTSmartPointer@VIVirtualMachine@BSScript@@@@@Z
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "FreeFunction_a2f610.h"

// Binds 7 native functions.
void RegisterFormListNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm)
{
    using namespace BSScript;

    AutoMemContext context(kNativeRegistrationContext);
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSListForm, void, TESForm*>(kAddFormName_19a2500, Data_1831cd8, reinterpret_cast<void*>(Functiona300b0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSListForm, std::int32_t, TESForm*>(kFindName_18c8868, Data_1831cd8, reinterpret_cast<void*>(FormListFind_a2f580), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSListForm, TESForm*, std::uint32_t>(kGetAtName_19a2508, Data_1831cd8, reinterpret_cast<void*>(Functiona300c0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSListForm, std::uint32_t>(kGetSizeName_19a2510, Data_1831cd8, reinterpret_cast<void*>(mem_FormList_GetSize), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSListForm, bool, TESForm*>(kHasFormName_19a2518, Data_1831cd8, reinterpret_cast<void*>(Functiona300d0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction1<BGSListForm, void, TESForm*>(kRemoveAddedFormName_19a2520, Data_1831cd8, reinterpret_cast<void*>(Functiona300f0), a_vm));
    a_vm.ptr->BindNativeMethod(new NativeFunction0<BGSListForm, void>(kRevertName_19a2530, Data_1831cd8, reinterpret_cast<void*>(FormListRevert_a30100), a_vm));
}
