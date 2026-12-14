// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h and IVirtualMachine.h).
// Code origin: explicit instantiation of the dispatcher template using project dispatcher headers.
// SPDX-License-Identifier: CC0-1.0
// TESFaction, TESObjectREFR: EXE_RTTI
// ResolveFaction, UnpackArgument: GUESS(low)
// Note: CrashLogger PDB misattributes 0xa58da0 to NiPointLight::LinkObject; the binary RTTI and code show BSScript::NativeFunction1<TESObjectREFR, void, TESFaction*>::MarshallAndDispatch.
#pragma once

#include "NativeFunction1.h"
#include "TESFaction_a09ac0.h"
#include "TESObjectREFR_a56b20.h"

namespace BSScript
{
    inline TESFaction* ResolveFaction(Variable& a_value)
    {
        TESFaction* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr.get() && g_objectHandlePolicy->HandleIsType(TESFaction::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<TESFaction*>(g_objectHandlePolicy->GetObjectForHandle(TESFaction::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    template <>
    inline TESFaction* UnpackArgument<TESFaction*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveFaction(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    extern template class NativeFunction1<TESObjectREFR, void, TESFaction*>;
}
