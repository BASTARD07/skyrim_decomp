// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of bsscript/IVirtualMachine.h, bsscript/NativeFunction1_a17610.h and bsscript/NativeFunctionBase.h, labelled there).
// Code origin: adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, TESNPC, TESObjectCELL, NativeFunction1: EXE_RTTI
// Variable, IVirtualMachine, StackFrame, MarshallAndDispatch: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from bsscript/NativeFunctionBase.h, labelled there
// ResolveNPC, kNPCType, result, handle, object: GUESS(low) STANDIN; follows ResolveLocation of the merged bsscript/NativeFunction1_a17610.h
// UnpackArgument: from bsscript/NativeFunction1_a17610.h, labelled there
// a_value, a_frame, a_index, a_page, ptr: GUESS(low)
// BSTSmartPointer, type, IsObject, GetObject, GetStackFrameVariable, parent, size, UnpackObject: from bsscript/NativeFunctionBase.h, labelled there
// Object, get, GetHandle, HandleIsType, IsHandleObjectAvailable, GetObjectForHandle, VMHandle, VMTypeID, g_objectHandlePolicy: from bsscript/IVirtualMachine.h, labelled there
// Adapted bodies: the compared body is adapted from the merged twin 0xa17610 (bsscript/NativeFunction1_a17610).
#pragma once

#include "IVirtualMachine.h"
#include "NativeFunctionBase.h"
#include "NativeFunction1_a17610.h"

class TESNPC;
class TESObjectCELL;

namespace BSScript
{
    // The script-object test for a cell; not reconstructed here.
    template <>
    TESObjectCELL* UnpackObject<TESObjectCELL>(Variable& a_value, IVirtualMachine& a_vm);

    // Reads the actor base a script value stands for; null unless it is an object whose handle is of that type and
    // still refers to a live object.
    inline TESNPC* ResolveNPC(Variable& a_value)
    {
        constexpr VMTypeID kNPCType = 0x2B;  // FormType::NPC
        TESNPC* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr && g_objectHandlePolicy->HandleIsType(kNPCType, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<TESNPC*>(g_objectHandlePolicy->GetObjectForHandle(kNPCType, handle));
                    }
                }
            }
        }
        return result;
    }

    // An index past the frame reads as null.
    template <>
    inline TESNPC* UnpackArgument<TESNPC*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveNPC(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    // MarshallAndDispatch is instantiated in the matching .cpp.
    extern template class NativeFunction1<TESObjectCELL, void, TESNPC*>;
}
