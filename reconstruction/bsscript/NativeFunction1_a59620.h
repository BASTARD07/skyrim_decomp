// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h and IVirtualMachine.h).
// Code origin: explicit instantiation of the dispatcher template using project dispatcher headers; BGSLocationRefType form type value from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLocationRefType, TESObjectREFR: EXE_RTTI STANDIN
// FORMTYPE, FormType::LocationRefType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ResolveLocationRefType, UnpackArgument, PackObject: GUESS(low)
// Note: CrashLogger PDB misattributes 0xa59620 to NiTexture::SaveBinary; the binary RTTI and code show BSScript::NativeFunction1<TESObjectREFR, bool, BGSLocationRefType*>::MarshallAndDispatch.
#pragma once

#include "NativeFunction1.h"
#include "TESObjectREFR_a56b20.h"

class BGSLocationRefType
{
public:
    static constexpr VMTypeID FORMTYPE = 0x05;  // FormType::LocationRefType
};

namespace BSScript
{
    inline BGSLocationRefType* ResolveLocationRefType(Variable& a_value)
    {
        BGSLocationRefType* result = nullptr;
        if (a_value.type.IsObject()) {
            BSTSmartPointer<Object>& ptr = a_value.GetObject();
            if (ptr.get() && g_objectHandlePolicy->HandleIsType(BGSLocationRefType::FORMTYPE, ptr->GetHandle())) {
                Object* object = a_value.GetObject().get();
                if (object) {
                    VMHandle handle = object->GetHandle();
                    if (g_objectHandlePolicy->IsHandleObjectAvailable(handle)) {
                        result = static_cast<BGSLocationRefType*>(
                            g_objectHandlePolicy->GetObjectForHandle(BGSLocationRefType::FORMTYPE, handle));
                    }
                }
            }
        }
        return result;
    }

    template <>
    inline BGSLocationRefType* UnpackArgument<BGSLocationRefType*>(const StackFrame& a_frame, std::uint32_t a_index,
        std::uint32_t a_page, IVirtualMachine&)
    {
        return a_index < a_frame.size
            ? ResolveLocationRefType(a_frame.parent->GetStackFrameVariable(&a_frame, a_index, a_page))
            : nullptr;
    }

    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kBool);
        Variable result(type);
        result.value = a_src ? 1u : 0u;
        return result;
    }

    extern template class NativeFunction1<TESObjectREFR, bool, BGSLocationRefType*>;
}
