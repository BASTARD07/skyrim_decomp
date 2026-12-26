// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers: unmapped/support/FreeFunction_db9790.h, unmapped/support/FreeFunction_e51d40.h thirdparty/scaleform/GASMovieClipProto_d59f20.h and thirdparty/scaleform/GASStyleSheetCtorFunction_e561f0.h).
// Code origin: written from the pinned image listing after thirdparty/scaleform/GASButtonProto_dd63a0 (merged, CC0-1.0) and thirdparty/scaleform/GASMovieClipProto_d59f20.h (MIT for its CommonLibSSE-NG declarations); no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd8c8e0 GASTextFieldProto::GASTextFieldProto
// CI hash: 0xd8c8e0 ??0GASTextFieldProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@@Z
// Adapted bodies: the constructor of the prototype object follows GASButtonProto::GASButtonProto of thirdparty/scaleform/GASButtonProto_dd63a0.cpp (merged, CC0-1.0)
#include "GASTextFieldProto_d8c8e0.h"

// Makes the prototype object of the text field class, links the constructor function to it, adds constant members and two tables of functions, thirty members without a value of their own and a default text format.
GASTextFieldProto::GASTextFieldProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor) :
    ScriptPrototype<TextFieldObject>(a_context, a_prototype, a_constructor)
{
    // NOTE: the merged header of Functiondb9790 declares it with a stand-in class of its own, Target_db9790, for the object it adds a table of functions to. The object passed is the script
    // interface of this prototype object.
    GASObjectInterface* const scriptInterface = this;
    Functiondb9790(a_context, reinterpret_cast<Target_db9790*>(scriptInterface));
    AddFunctionsd13360(this, a_context, g_functions1a2edf0, MemberFlags::kReadOnly);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298f8, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298f0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29900, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29910, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29920, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a28fe0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298a4, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29930, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29940, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29970, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298e0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29878, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29960, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298d0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a2985c, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_string1a23718, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29854, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29950, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29898, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29988, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29bb0, GASValue(GASValue::kNull), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298c0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29868, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a297c8, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text18eecd4, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a28fd0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29848, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29838, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_string19739bc, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a298b0, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    SetNamedMemberd8c8e0(this, a_context, g_text1a29888, GASValue(GASValue::kUnset), kTextFieldMemberFlags);
    AddFunctionsd13360(this, a_context, g_functions1a2ee80, MemberFlags::kReadOnly);
    Settingse51d40 defaultFormat;
    Functiond996a0(*Functione51d40(&defaultFormat));
}
