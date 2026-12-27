// Source exposure: mixed (the pinned image listing and its run-time type information; through NativeFunctionBase_a0b3b0.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSScript, NativeFunction3, NativeLatentFunction3: EXE_RTTI
// TESObjectREFR: EXE_RTTI; the template arguments of the owning class, as its RTTI records them
// AutoMemContext: GUESS(low)
// Stub, _stub: GUESS(low); as in NativeFunctionBase_a0b3b0.h
// a_fnName, a_className, a_callback, a_vm: GUESS(low)
// NativeFunctionBase, NF_util, IsStatic, GetRawType, kNativeFunctionContext, BSTSmartPointer, IVirtualMachine, _isLatent, _retType, entries, get, type, value: from bsscript/NativeFunctionBase_a0b3b0.h, labelled there
// Base, R, A0, A1, A2, context: GUESS(low)
#pragma once

#include <cstdint>

#include "NativeFunctionBase_a0b3b0.h"

class TESObjectREFR;

namespace BSScript
{
    // The three-argument member of the family of NativeFunctionBase_a0b3b0.h.
    template <class Base, class R, class A0, class A1, class A2>
    class NativeFunction3 : public NF_util::NativeFunctionBase
    {
    public:
        using Stub = void*;

        NativeFunction3(const char* a_fnName, const char* a_className, Stub a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunctionBase(a_fnName, a_className, IsStatic<Base>::value, 3),
            _stub(a_callback)
        {
            AutoMemContext context(kNativeFunctionContext);
            _retType = GetRawType<R>(a_vm.get());
            _descTable.entries[0].type = GetRawType<A0>(a_vm.get());
            _descTable.entries[1].type = GetRawType<A1>(a_vm.get());
            _descTable.entries[2].type = GetRawType<A2>(a_vm.get());
        }
        ~NativeFunction3() override;

        Stub _stub;  // 50
    };

    // The same for a function that returns to the script later.
    template <class Base, class R, class A0, class A1, class A2>
    class NativeLatentFunction3 : public NativeFunction3<Base, bool, A0, A1, A2>
    {
    public:
        NativeLatentFunction3(const char* a_fnName, const char* a_className, void* a_callback, const BSTSmartPointer<IVirtualMachine>& a_vm) :
            NativeFunction3<Base, bool, A0, A1, A2>(a_fnName, a_className, a_callback, a_vm)
        {
            this->_retType = GetRawType<R>(a_vm.get());
            this->_isLatent = true;
        }
        ~NativeLatentFunction3() override;
    };
}
