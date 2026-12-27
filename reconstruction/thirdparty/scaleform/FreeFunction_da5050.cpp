// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: written from the pinned image listing in the form of the accepted FreeFunction_da8620.cpp.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xda5050 GetColorTransformValuesda5050
// CI hash: 0xda5050 ?GetColorTransformValuesda5050@@YAXPEAVGASEnvironment@@PEAVGASObject@@PEAVGASValue@@@Z
// Adapted bodies: GetColorTransformValuesda5050 follows GetRectangleValuesda8620 of FreeFunction_da8620.cpp.
// Labels: FreeFunction_da5050.h.
#include "FreeFunction_da5050.h"

// Reads the four multipliers and the four offsets of a script color transform; each member is looked up by its name.
void GetColorTransformValuesda5050(GASEnvironment* a_env, GASObject* a_object, GASValue* a_values)
{
    a_object->GetConstMember(&a_env->stringContext, g_text1a31680, 13, &a_values[0]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a31690, 15, &a_values[1]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316a0, 14, &a_values[2]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316b0, 15, &a_values[3]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316c0, 9, &a_values[4]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316d0, 11, &a_values[5]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316e0, 10, &a_values[6]);
    a_object->GetConstMember(&a_env->stringContext, g_text1a316f0, 11, &a_values[7]);
}
