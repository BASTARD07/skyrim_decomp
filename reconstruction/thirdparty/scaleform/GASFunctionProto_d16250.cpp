// Source exposure: mixed (the pinned image listing; names as labelled in the header).
// Code origin: written from the pinned image listing; the constructor is the one the merged thirdparty/scaleform/GASGlobalContext_d28d60.h declares.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xd16250 GASFunctionProto::GASFunctionProto
// CI hash: 0xd16250 ??0GASFunctionProto@@QEAA@PEAVGASStringContext@@PEAVGASObject@@AEBUFunctionRef@@_N@Z
// Adapted bodies: none
#include "GASFunctionProto_d16250.h"

// Builds the object part and links the constructor function, then adds the prototype's functions as read-only members
// when the caller asks for them.
GASFunctionProto::GASFunctionProto(GASStringContext* a_context, GASObject* a_prototype, const FunctionRef& a_constructor,
                                   bool a_addFunctions) :
    ScriptPrototype<GASObject>(a_context, a_prototype, a_constructor)
{
    if (a_addFunctions) {
        AddFunctionsd13360(this, a_context, g_functions1a283d0, MemberFlags::kReadOnly);
    }
}
