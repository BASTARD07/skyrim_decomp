// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling source; names of the included merged headers, labelled there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing; the table accessors follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: UserFlagInfo::~UserFlagInfo and the UnlinkedNativeFunction constructor from the sibling file below (CC0-1.0); ObjectTypeInfo::GetUserFlagIter, GetVariableIter, GetInitialValueIter, GetPropertyIter, GetGlobalFuncIter, GetMemberFuncIter and GetNamedStateIter (src/RE/O/ObjectTypeInfo.cpp:68, :89, :101, :113, :125, :137 and :149) and IsLinked (include/RE/O/ObjectTypeInfo.h:117) from CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426f4a20.cpp:494
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_4_f4.cpp:227 resembles ObjectTypeInfo::GetUserFlagIter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_3_o2.cpp:936 resembles ObjectTypeInfo::GetVariableIter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_3_o2.cpp:940 resembles ObjectTypeInfo::GetInitialValueIter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_3_o2.cpp:944 resembles ObjectTypeInfo::GetPropertyIter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1426f0000_b_o2.cpp:112 resembles ObjectTypeInfo::GetNamedStateIter (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (found by the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Resembles powerof3/CommonLibSSE src/RE/V/Variable.cpp:44 for Variable::~Variable (found by the origin check; not opened; nothing was adapted from it)
// BSScript, IFunction, ~IFunction, GetName, GetObjectTypeName, GetStateName, GetReturnType, GetParamCount, GetParam, GetStackFrameSize, GetIsNative, a_idx, a_nameOut, a_typeOut: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TypeInfo, Variable, ~Variable, Cleanup, varType, value, PropertyTypeInfo, ~PropertyTypeInfo, parentObjName, propertyName, type, permissions, getFunction, setFunction, autoVarIndex, userFlags, docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ObjectTypeInfo, ReleaseData, IsLinked, LinkValidState, kNotLinked, kCurrentlyLinking, kLinkedInvalid, kLinkedValid, UnlinkedNativeFunction, next, func, UserFlagInfo, kSetOnObject, data, VariableInfo, name, InitialValueInfo, variableIndex, initialValue, PropertyInfo, info, GlobalFuncInfo, MemberFuncInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NamedStateInfo, NamedStateInfo::Func, GetFuncIter, memberFunctionCount, memberFunctionOffset, GetUserFlagIter, GetVariableIter, GetInitialValueIter, GetPropertyIter, GetGlobalFuncIter, GetMemberFuncIter, GetNamedStateIter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// parentTypeInfo, linkedValid, userFlagCount, variableCount, variableUserFlagCount, initialValueCount, propertyCount, staticFunctionCount, emptyStateMemberFunctionCount, namedStateCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ~UserFlagInfo: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// initialState, a_forReload, a_next: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); written with other prefixes there
// a_func: GUESS(low)
// unk04, unk20, unk24, unk28, address, kScriptTypeContext, a_size, a_object, unlinked, flag, variable, property, global, member, memberEnd, state, end, tables, function: GUESS(low)
// ClassTypeLeaf545380, QClassType: as in the merged unmapped/leaves/ClassTypeLeaf545380.h, labelled there
// ObjectTypeInfo::name is a NonNullString here: it is emptied through another empty string than docString. The merged ObjectTypeInfo_1492e00.h has it as a plain string and does not declare ReleaseData, so the class and its parts are declared here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/BSTHashMap_14b0e40.h"

class ClassTypeLeaf545380
{
public:
    static const BSFixedString& QClassType();  // callee at 0x545380
};

namespace BSScript
{
    class ObjectTypeInfo;
}

// The last holder deletes the class description.
// noinline: own body at 0xa13500, compared by the merged unit unmapped/support/Obja13500.cpp; the image calls it out of line
template <>
void BSTSmartPointer<BSScript::ObjectTypeInfo>::TryRelease(BSScript::ObjectTypeInfo* a_object);  // callee at 0xa13500

namespace BSScript
{
    // The memory context in which the descriptions of script classes are kept.
    constexpr std::uint32_t kScriptTypeContext = 23;

    // The type of a script value. Partial view: only its size is used here.
    class TypeInfo
    {
    public:
        std::uintptr_t address;  // 00
    };

    // One script value.
    class Variable
    {
    public:
        ~Variable() { Cleanup(); }

        void Cleanup();  // callee at 0x1491a00

        TypeInfo      varType;  // 00
        std::uint64_t value;    // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // A script function. Partial view: the slots after the ninth are not declared.
    class IFunction : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IFunction();                                                                                 // 00
        virtual const BSFixedString& GetName() const = 0;                                                     // 01
        virtual const BSFixedString& GetObjectTypeName() const = 0;                                           // 02
        virtual const BSFixedString& GetStateName() const = 0;                                                // 03
        virtual TypeInfo GetReturnType() const = 0;                                                           // 04
        virtual std::uint32_t GetParamCount() const = 0;                                                      // 05
        virtual void GetParam(std::uint32_t a_idx, BSFixedString& a_nameOut, TypeInfo& a_typeOut) const = 0;  // 06
        virtual std::uint32_t GetStackFrameSize() const = 0;                                                  // 07
        virtual bool GetIsNative() const = 0;                                                                 // 08
    };

    // Describes one property of a script class.
    struct PropertyTypeInfo
    {
        ~PropertyTypeInfo();  // callee at 0x383dd0

        NonNullString              parentObjName;  // 00
        NonNullString              propertyName;   // 08
        TypeInfo                   type;           // 10
        std::uint32_t              permissions;    // 18
        BSTSmartPointer<IFunction> getFunction;    // 20
        BSTSmartPointer<IFunction> setFunction;    // 28
        std::uint32_t              autoVarIndex;   // 30
        std::uint32_t              userFlags;      // 34
        BSFixedString              docString;      // 38
    };
    static_assert(sizeof(PropertyTypeInfo) == 0x40, "PropertyTypeInfo size");

    // Describes one script class.
    class ObjectTypeInfo : public BSIntrusiveRefCounted
    {
    public:
        enum LinkValidState : std::uint32_t
        {
            kNotLinked,
            kCurrentlyLinking,
            kLinkedInvalid,
            kLinkedValid
        };

        // A native function that waits for the class to be linked.
        struct UnlinkedNativeFunction
        {
            UnlinkedNativeFunction(UnlinkedNativeFunction* a_next, IFunction* a_func) :
                next(a_next),
                func(a_func)
            {
            }

            // No operator delete of its own: the global one gives the memory back to the same allocator (merged bscore/MemoryManager_10ba70.cpp).
            static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

            UnlinkedNativeFunction*    next;  // 00
            BSTSmartPointer<IFunction> func;  // 08
        };
        static_assert(sizeof(UnlinkedNativeFunction) == 0x10, "UnlinkedNativeFunction size");

        // The name of a user flag, with a mark in the lowest bit.
        struct UserFlagInfo
        {
            enum : std::uintptr_t
            {
                kSetOnObject = 1 << 0
            };

            // Takes the mark off, then releases the name.
            ~UserFlagInfo()
            {
                data &= ~kSetOnObject;
                reinterpret_cast<BSFixedString*>(&data)->~BSFixedString();
            }

            std::uintptr_t data;  // 00
        };

        struct VariableInfo
        {
            BSFixedString name;  // 00
            TypeInfo      type;  // 08
        };
        static_assert(sizeof(VariableInfo) == 0x10, "VariableInfo size");

        // The value a variable starts with.
        struct InitialValueInfo
        {
            std::uint32_t variableIndex;  // 00
            Variable      initialValue;   // 08
        };
        static_assert(sizeof(InitialValueInfo) == 0x18, "InitialValueInfo size");

        struct PropertyInfo
        {
            BSFixedString    name;  // 00
            PropertyTypeInfo info;  // 08
        };
        static_assert(sizeof(PropertyInfo) == 0x48, "PropertyInfo size");

        struct GlobalFuncInfo
        {
            BSTSmartPointer<IFunction> func;  // 00
        };

        struct MemberFuncInfo
        {
            BSTSmartPointer<IFunction> func;  // 00
        };

        // A named state of the script. Its functions stand behind it at the given distance in bytes.
        struct NamedStateInfo
        {
            struct Func
            {
                BSTSmartPointer<IFunction> func;  // 00
            };

            Func* GetFuncIter() { return reinterpret_cast<Func*>(reinterpret_cast<std::uintptr_t>(this) + memberFunctionOffset); }

            BSFixedString name;                       // 00
            std::uint32_t memberFunctionCount : 9;    // 08 - 0
            std::uint32_t memberFunctionOffset : 23;  // 08 - 9
        };
        static_assert(sizeof(NamedStateInfo) == 0x10, "NamedStateInfo size");

        void ReleaseData(bool a_forReload);  // compared: 0x1493250

        bool IsLinked() const { return linkedValid == kLinkedInvalid || linkedValid == kLinkedValid; }

        // The tables of a linked class stand one after the other behind one pointer.
        UserFlagInfo*     GetUserFlagIter() { return static_cast<UserFlagInfo*>(data); }
        VariableInfo*     GetVariableIter() { return reinterpret_cast<VariableInfo*>(GetUserFlagIter() + userFlagCount); }
        InitialValueInfo* GetInitialValueIter() { return reinterpret_cast<InitialValueInfo*>(GetVariableIter() + variableCount); }
        PropertyInfo*     GetPropertyIter() { return reinterpret_cast<PropertyInfo*>(GetInitialValueIter() + initialValueCount); }
        GlobalFuncInfo*   GetGlobalFuncIter() { return reinterpret_cast<GlobalFuncInfo*>(GetPropertyIter() + propertyCount); }
        MemberFuncInfo*   GetMemberFuncIter() { return reinterpret_cast<MemberFuncInfo*>(GetGlobalFuncIter() + staticFunctionCount); }
        NamedStateInfo*   GetNamedStateIter() { return reinterpret_cast<NamedStateInfo*>(GetMemberFuncIter() + emptyStateMemberFunctionCount); }

        std::uint32_t                   unk04;                               // 04
        NonNullString                   name;                                // 08
        BSTSmartPointer<ObjectTypeInfo> parentTypeInfo;                      // 10
        BSFixedString                   docString;                           // 18
        std::uint32_t                   linkedValid : 2;                     // 20 - 0
        std::uint32_t                   userFlagCount : 6;                   // 20 - 2
        std::uint32_t                   variableCount : 10;                  // 20 - 8
        std::uint32_t                   variableUserFlagCount : 6;           // 20 - 18
        std::uint32_t                   unk20 : 8;                           // 20 - 24
        std::uint32_t                   initialValueCount : 10;              // 24 - 0
        std::uint32_t                   propertyCount : 10;                  // 24 - 10
        std::uint32_t                   staticFunctionCount : 9;             // 24 - 20
        std::uint32_t                   unk24 : 3;                           // 24 - 29
        std::uint32_t                   emptyStateMemberFunctionCount : 11;  // 28 - 0
        std::uint32_t                   namedStateCount : 7;                 // 28 - 11
        std::uint32_t                   initialState : 7;                    // 28 - 18
        std::uint32_t                   unk28 : 7;                           // 28 - 25
        void*                           data;                                // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "ObjectTypeInfo size");
}
