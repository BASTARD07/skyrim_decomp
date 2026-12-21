// Source exposure: mixed (the pinned image listing and its RTTI; community declarations in NativeFunctionBase.h).
// Code origin: explicit instantiation of the dispatcher template, written from the pinned image listing on the community declarations in NativeFunctionBase.h.
// SPDX-License-Identifier: CC0-1.0
// BSScript::NativeFunction0<StaticFunctionTag, bool>::MarshallAndDispatch: CRASHLOGGER_PDB(59818@2026.10.24)
// StaticFunctionTag: EXE_RTTI; the template argument of the owning class, as its RTTI records it
// PackObject: GUESS(low)
#pragma once

#include "../../bsscript/NativeFunction0.h"

struct StaticFunctionTag;

namespace BSScript
{
    // A static native function has no script object to unpack: the callback receives a null tag.
    template <class R>
    class NativeFunction0<StaticFunctionTag, R> : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, StaticFunctionTag* a_tag);

        bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const override  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            R value = callback(&a_vm, a_stackID, nullptr);
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    inline Variable PackObject(bool a_src, IVirtualMachine&)
    {
        TypeInfo type(TypeInfo::kBool);
        Variable result(type);
        result.value = a_src ? 1u : 0u;
        return result;
    }

    // Instantiated in the matching .cpp.
    extern template class NativeFunction0<StaticFunctionTag, bool>;
}

// Names the instantiation for this unit; the compared function is the dispatcher the template emits.
class BSScript__NativeFunction0_BSScript__StaticFunctionTag_bool_ : public BSScript::NativeFunction0<StaticFunctionTag, bool>
{
};
