// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations: bsscript/StaticFunctionTag.h, bsscript/NativeFunctionBase.h, bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a1c640.h and bsscript/TESImageSpaceModifier_a3aad0.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the merged twin 0xa1c640 (bsscript/NativeFunction1_a1c640) and written from the pinned image listing.
// 0xa2c430 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESImageSpaceModifier*>::MarshallAndDispatch
// Adapted bodies: ResolveImageSpaceModifier and the UnpackArgument specialisation, from ResolveReference and UnpackArgument in bsscript/NativeFunction1_a1c640.h (this project, MIT; CommonLibSSE-NG@b93280e, MIT).
// ResolveImageSpaceModifier, a_value, result, ptr, object, handle, a_frame, a_index, a_page: GUESS(low); the first is named like ResolveReference in bsscript/NativeFunction1_a1c640.h
// NativeFunction1, StaticFunctionTag, TESImageSpaceModifier, FORMTYPE, NoneVariable: from bsscript/StaticFunctionTag.h, bsscript/TESImageSpaceModifier_a3aad0.h and bsscript/NativeFunction1_a1c640.h, labelled there
// BSScript, Variable, StackFrame, type, IsObject, GetObject, GetStackFrameVariable, parent, size, UnpackArgument, BSTSmartPointer, Object, get, GetHandle, VMHandle, IVirtualMachine, g_objectHandlePolicy, HandleIsType, IsHandleObjectAvailable, GetObjectForHandle: from bsscript/NativeFunctionBase.h and bsscript/IVirtualMachine.h, labelled there
#pragma once

#include <cstdint>

#include "TESImageSpaceModifier_a3aad0.h"
#include "IVirtualMachine.h"
#include "NativeFunction1_a1c640.h"
#include "NativeFunctionBase.h"
#include "StaticFunctionTag.h"

namespace BSScript
{
    // Reads the form a script value stands for; null unless it is an object whose handle is of that type and
    // still refers to a live object.
    inline TESImageSpaceModifier* ResolveImageSpaceModifier(Variable& a_value)
    {
        TESImageSpaceModifier* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr && g_objectHandlePolicy->HandleIsType(TESImageSpaceModifier::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<TESImageSpaceModifier*>(g_objectHandlePolicy->GetObjectForHandle(TESImageSpaceModifier::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESImageSpaceModifier* UnpackArgument<TESImageSpaceModifier*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
        IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveImageSpaceModifier(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESImageSpaceModifier*>;
}
