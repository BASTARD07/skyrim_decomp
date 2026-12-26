// Source exposure: mixed (the pinned image's RTTI and listing; shared dispatcher headers with CommonLibSSE-NG declarations).
// Code origin: explicit instantiation of the shared dispatcher template, adapted from the merged twin 0xa1c640 (bsscript/NativeFunction1_a1c640) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa21ac0 BSScript::NativeFunction1<BSScript::StaticFunctionTag, void, TESQuest*>::MarshallAndDispatch
// Adapted bodies: ResolveQuest and the UnpackArgument specialisation, from ResolveReference and UnpackArgument in bsscript/NativeFunction1_a1c640.h (this project, MIT; CommonLibSSE-NG@b93280e, MIT).
// NativeFunction1, StaticFunctionTag: from StaticFunctionTag.h, labelled there
// TESQuest, FORMTYPE: from TESQuest_a14fd0.h, labelled there
// Variable, StackFrame, type, IsObject, GetObject, GetStackFrameVariable, parent, size, UnpackArgument: from NativeFunctionBase.h, labelled there
// NoneVariable: from NativeFunction1_a1c640.h, labelled there
// BSTSmartPointer, Object, get, GetHandle, VMHandle, IVirtualMachine, g_objectHandlePolicy, HandleIsType, IsHandleObjectAvailable, GetObjectForHandle: from IVirtualMachine.h, labelled there
// ResolveQuest: GUESS(low); named like ResolveReference in NativeFunction1_a1c640.h
#pragma once

#include "TESQuest_a14fd0.h"
#include "IVirtualMachine.h"
#include "NativeFunction1_a1c640.h"
#include "NativeFunctionBase.h"
#include "StaticFunctionTag.h"

namespace BSScript
{
    // Reads the form a script value stands for; null unless it is an object whose handle is of that type and
    // still refers to a live object.
    inline TESQuest* ResolveQuest(Variable& a_value)
    {
        TESQuest* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr && g_objectHandlePolicy->HandleIsType(TESQuest::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<TESQuest*>(g_objectHandlePolicy->GetObjectForHandle(TESQuest::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESQuest* UnpackArgument<TESQuest*>(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page,
        IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveQuest(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<StaticFunctionTag, void, TESQuest*>;
}
