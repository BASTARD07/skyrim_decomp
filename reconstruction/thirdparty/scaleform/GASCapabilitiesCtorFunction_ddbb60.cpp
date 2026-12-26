// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included header).
// Code origin: written from the pinned image listing; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xddbb60 GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction
// CI hash: 0xddbb60 ??0GASCapabilitiesCtorFunction@@QEAA@PEAVGASStringContext@@@Z
// GASCapabilitiesCtorFunction: GUESS(low) STANDIN; declared in thirdparty/scaleform/GASCapabilitiesCtorFunction_ddd050.h
// kCapabilityFlags, falseValue, flags: GUESS(low)
// g_text1a39798, g_text1a397b0, g_text1a397c8, g_text1a397d8, g_text1a397e8, g_text1a397fc, g_text1a39804, g_text1a39810, g_text1a39820, g_text1a39838, g_text1a39850, g_text1a39868, g_text1a39880, g_text1a39890, g_text1a398a0, g_text1a398b8, g_text1a398c0, g_text1a396a8, g_text1a398d0, g_text1a396c0, g_text1a398e0, g_text1a398e8, g_text1a39900, g_text1a39910, g_text18429f4, g_text1a39920, g_text1a39930, g_text1a2c428, g_text18eeea8, g_text1a39940, g_text1a39958, g_text1a39970, g_text1a39988: GUESS(low)
// Adapted bodies: none.
#include "GASCapabilitiesCtorFunction_ddd050.h"

// The names and texts that the members of the capabilities object use.
extern const char g_text1a39798[18];  // 0x1a39798
extern const char g_text1a397b0[17];  // 0x1a397b0
extern const char g_text1a397c8[9];  // 0x1a397c8
extern const char g_text1a397d8[16];  // 0x1a397d8
extern const char g_text1a397e8[17];  // 0x1a397e8
extern const char g_text1a397fc[7];  // 0x1a397fc
extern const char g_text1a39804[7];  // 0x1a39804
extern const char g_text1a39810[12];  // 0x1a39810
extern const char g_text1a39820[19];  // 0x1a39820
extern const char g_text1a39838[18];  // 0x1a39838
extern const char g_text1a39850[18];  // 0x1a39850
extern const char g_text1a39868[18];  // 0x1a39868
extern const char g_text1a39880[16];  // 0x1a39880
extern const char g_text1a39890[11];  // 0x1a39890
extern const char g_text1a398a0[21];  // 0x1a398a0
extern const char g_text1a398b8[3];  // 0x1a398b8
extern const char g_text1a398c0[9];  // 0x1a398c0
extern const char g_text1a396a8[18];  // 0x1a396a8
extern const char g_text1a398d0[13];  // 0x1a398d0
extern const char g_text1a396c0[8];  // 0x1a396c0
extern const char g_text1a398e0[3];  // 0x1a398e0
extern const char g_text1a398e8[17];  // 0x1a398e8
extern const char g_text1a39900[9];  // 0x1a39900
extern const char g_text1a39910[11];  // 0x1a39910
extern const char g_text18429f4[6];  // 0x18429f4
extern const char g_text1a39920[12];  // 0x1a39920
extern const char g_text1a39930[10];  // 0x1a39930
extern const char g_text1a2c428[12];  // 0x1a2c428
extern const char g_text18eeea8[8];  // 0x18eeea8
extern const char g_text1a39940[18];  // 0x1a39940
extern const char g_text1a39958[18];  // 0x1a39958
extern const char g_text1a39970[18];  // 0x1a39970
extern const char g_text1a39988[13];  // 0x1a39988

namespace
{
    // The property bits of the members of this object.
    constexpr std::uint8_t kCapabilityFlags = 6;
}

// Makes the object that tells a script what the player can do, with one member for each property. Most of them are false; the rest hold fixed texts and numbers, and the screen size and the server text are not set here.
GASCapabilitiesCtorFunction::GASCapabilitiesCtorFunction(GASStringContext* a_context) :
    GASCFunctionObject(a_context)
{
    const MemberFlags flags(kCapabilityFlags);
    const GASValue falseValue(false);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39798), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397b0), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397c8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397d8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397e8), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a397fc), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39804), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39810), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39820), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39838), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39850), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39868), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39880), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39890), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398a0), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398c0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a398b8)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398d0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a396a8)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398e0), GASValue(a_context->globalContext->stringManager->Intern(g_text1a396c0)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a398e8), GASValue(1), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39910), GASValue(a_context->globalContext->stringManager->Intern(g_text1a39900)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39920), GASValue(a_context->globalContext->stringManager->Intern(g_text18429f4)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39930), GASValue(72), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text18eeea8), GASValue(a_context->globalContext->stringManager->Intern(g_text1a2c428)), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39940), falseValue, flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39958), GASValue(GASValue::kUnset), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39970), GASValue(GASValue::kUnset), flags);
    GASObject::SetMember0A(a_context, a_context->globalContext->stringManager->Intern(g_text1a39988), GASValue(GASValue::kUnset), flags);
}
