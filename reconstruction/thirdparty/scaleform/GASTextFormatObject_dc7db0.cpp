// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdc7db0 GASTextFormatObject::GASTextFormatObject
// CI hash: 0xdc7db0 ??0GASTextFormatObject@@QEAA@PEAVGASEnvironment@@@Z
// GASTextFormatObject: CRASHLOGGER_PDB(59818@2026.10.24); declared in thirdparty/scaleform/GFxEditTextCharacter_d89370.h
// kTextFormatPrototype, kDontDelete: GUESS(low)
// g_text1a330bc, g_text1a375a8, g_text1a375b4, g_text1a375bc, g_text18429f4, g_text1a375c4, g_text1a375cc, g_text1a375d4, g_text1a30340, g_text1a375e0, g_text1a375f0, g_text1842b6c, g_text1a37600, g_text1a3760c, g_text1a37618, g_text1a37624, g_text1a37628, g_text1a37630, g_text1a29d1c: GUESS(low)
// Adapted bodies: none.
#include "GFxEditTextCharacter_d89370.h"

// The names of the members that a new TextFormat object has.
extern const char g_text1a330bc[6];  // 0x1a330bc
extern const char g_text1a375a8[12];  // 0x1a375a8
extern const char g_text1a375b4[5];  // 0x1a375b4
extern const char g_text1a375bc[7];  // 0x1a375bc
extern const char g_text18429f4[6];  // 0x18429f4
extern const char g_text1a375c4[5];  // 0x1a375c4
extern const char g_text1a375cc[7];  // 0x1a375cc
extern const char g_text1a375d4[7];  // 0x1a375d4
extern const char g_text1a30340[8];  // 0x1a30340
extern const char g_text1a375e0[11];  // 0x1a375e0
extern const char g_text1a375f0[12];  // 0x1a375f0
extern const char g_text1842b6c[5];  // 0x1842b6c
extern const char g_text1a37600[9];  // 0x1a37600
extern const char g_text1a3760c[7];  // 0x1a3760c
extern const char g_text1a37618[10];  // 0x1a37618
extern const char g_text1a37624[4];  // 0x1a37624
extern const char g_text1a37628[8];  // 0x1a37628
extern const char g_text1a37630[14];  // 0x1a37630
extern const char g_text1a29d1c[6];  // 0x1a29d1c

namespace
{
    // The object type whose prototype object TextFormat objects get.
    constexpr std::int32_t kTextFormatPrototype = 0x20;
}

// Makes a TextFormat object that sets nothing, gives it its prototype and every member of the class as null. Movies from version 8 on also have two members for the spacing of letters, and a member for the opacity is added when the extensions are on.
GASTextFormatObject::GASTextFormatObject(GASEnvironment* a_env) :
    GASObject(a_env),
    textFormat(a_env->stringContext.globalContext->heap)
{
    GASStringContext* context = &a_env->stringContext;
    GASObjectInterface::Set__proto__(context, context->globalContext->FindPrototyped27de0(kTextFormatPrototype));
    SetConstMember(context, g_text1a330bc, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375a8, 11, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375b4, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375bc, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text18429f4, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375c4, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375cc, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375d4, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a30340, 7, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375e0, 10, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a375f0, 11, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1842b6c, 4, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37600, 8, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a3760c, 6, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37618, 9, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    SetConstMember(context, g_text1a37624, 3, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    if (a_env->stringContext.version >= 8) {
        SetConstMember(context, g_text1a37628, 7, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
        SetConstMember(context, g_text1a37630, 13, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    }
    if (context->globalContext->extensions == GASGlobalContext::kExtensionsOn) {
        SetConstMember(context, g_text1a29d1c, 5, GASValue(GASValue::kNull), MemberValue::kNotDeletable);
    }
}
