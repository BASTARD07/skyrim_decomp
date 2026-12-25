// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing, on the community declarations named below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AlchemyItem: EXE_RTTI; the template argument in the table name of the registered function
// BSScript::IVirtualMachine, BSTSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared in the included headers
// RegisterPotionNatives, kIsHostileName_1999858: GUESS(low); after the script class and function names the registration passes
// Functiona13870: labelled in unmapped/wrappers/FreeFunction_a13870.h; reports whether the potion is hostile
// NativeFunctionBase_14aa0f0: STANDIN GUESS(low); a view of BSScript::NF_util::NativeFunctionBase with the constructor and return type the shared headers do not declare
// NativeFunction0_a135b0: STANDIN GUESS(low); a view of BSScript::NativeFunction0 with its constructor
// name, objectName, stateName, returnType, returnValue, ScriptTypeValue_a135b0, type, raw, a_type, a_other, parameters, unk38, isLatent, unk43, stub, Stub, ReturnTypeId, kNativeRegistrationContext: GUESS(low)
// Parameter_a1a0f0: from unmapped/support/FreeFunction_a1a0f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer.h"
#include "bscore/MemoryManager.h"
#include "bsscript/NativeFunctionBase.h"
#include "bsscript/NativeFunctionBase_14aa340.h"
#include "bsscript/SkyrimVM_9d8e40.h"
#include "leaves/VPtrDispatch1.h"
#include "unmapped/wrappers/FreeFunction_a13870.h"

struct Parameter_a1a0f0;  // defined in unmapped/support/FreeFunction_a1a0f0.h

// The allocation context the registration of script functions runs in.
constexpr std::uint32_t kNativeRegistrationContext = 25;

// The script type that stands for a native return type.
template <class R>
struct ReturnTypeId;

template <>
struct ReturnTypeId<bool>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kBool;
};

template <>
struct ReturnTypeId<float>
{
    static constexpr BSScript::TypeInfo::RawType value = BSScript::TypeInfo::kFloat;
};

// A script type held as one value: assigning it takes over all eight bytes.
struct ScriptTypeValue_a135b0
{
    ScriptTypeValue_a135b0(BSScript::TypeInfo::RawType a_type)
    {
        raw = 0;
        type = a_type;
    }

    ScriptTypeValue_a135b0& operator=(const ScriptTypeValue_a135b0& a_other)
    {
        raw = a_other.raw;
        return *this;
    }

    union
    {
        BSScript::TypeInfo::RawType type;
        std::uint64_t               raw;
    };
};

// What every native function carries: its names, its return type and its parameters.
class NativeFunctionBase_14aa0f0 : public BSScript::IFunction
{
public:
    NativeFunctionBase_14aa0f0(const char* a_name, const char* a_className, bool a_isStatic, std::uint32_t a_paramCount);
    ~NativeFunctionBase_14aa0f0() override;

    BSFixedString      name;         // 10
    BSFixedString      objectName;   // 18
    BSFixedString      stateName;    // 20
    // Two views of the return type: TypeInfo for the constructors that pass it in, and one eight-byte value for
    // the registrations that replace it whole after the base constructor has run.
    union
    {
        BSScript::TypeInfo     returnType;   // 28
        ScriptTypeValue_a135b0 returnValue;  // 28
    };
    Parameter_a1a0f0*  parameters;   // 30
    std::uint8_t       unk38[0x0A];  // 38
    bool               isLatent;     // 42
    std::uint8_t       unk43[0x0D];  // 43
};
static_assert(offsetof(NativeFunctionBase_14aa0f0, returnType) == 0x28, "the return type follows the three names");
static_assert(sizeof(NativeFunctionBase_14aa0f0) == 0x50, "the native callback follows the base");

// A native function without arguments that runs on a script object of type Base and returns R.
template <class Base, class R>
class NativeFunction0_a135b0 : public NativeFunctionBase_14aa0f0
{
public:
    using Stub = R (*)(BSScript::IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NativeFunction0_a135b0(const char* a_name, const char* a_className, Stub a_stub) :
        NativeFunctionBase_14aa0f0(a_name, a_className, false, 0),
        stub(a_stub)
    {
        AutoMemContext context(ScriptRegistryContext);
        returnType = BSScript::TypeInfo(ReturnTypeId<R>::value);
    }

    ~NativeFunction0_a135b0() override;

    Stub stub;  // 50
};

class AlchemyItem;

extern const char kIsHostileName_1999858[];  // the name scripts call the function by

// Gives the script machine IsHostile, a native function of the potion script class.
void RegisterPotionNatives(BSTSmartPointer<BSScript::IVirtualMachine>& a_vm);  // compared: 0xa135b0
