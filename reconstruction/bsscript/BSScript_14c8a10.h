// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Origin note: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0); that file was not opened while drafting and nothing was adapted from it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::Internal::IFuncCallQuery, BSScript::Internal::RawFuncCallQuery: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::Internal::RawFuncCallQuery::GetFunctionCallInfo, BSScript::Internal::RawFuncCallQuery::callType, BSScript::Internal::RawFuncCallQuery::objType, BSScript::Internal::RawFuncCallQuery::name, BSScript::Internal::RawFuncCallQuery::self, BSScript::Internal::RawFuncCallQuery::args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ObjectTypeInfo, BSScript::Variable, BSTArray, BSScrapArray, BSTSmartPointer, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::Variable::Cleanup, BSFixedString::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ObjectTypeInfo::refCount, BSScript::Internal::IFuncCallQuery::refCount, BSTSmartPointer::ptr: GUESS(low)
// unk00, unk04, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100

    const char* data;  // 00
};

// Intrusively counted pointer: releasing the last reference deletes the object.
template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* p = ptr;
        // the count is shared between threads, so it drops atomically
        if (p && _InterlockedDecrement(&p->refCount) == 0) {
            delete p;
        }
    }

    T* ptr;  // 00
};

// Heap array; only its size is known here.
template <class T>
class BSTArray
{
public:
    ~BSTArray();  // callee at 0x14c6dd0

    std::uint8_t unk00[0x18];  // 00
};

template <class T>
class BSScrapArray;

namespace BSScript
{
    class ObjectTypeInfo
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        long         refCount;     // 00
        std::uint8_t unk04[0x34];  // 04
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "the size the release frees");

    class Variable
    {
    public:
        ~Variable() { Cleanup(); }
        void Cleanup();  // callee at 0x1491a00

        std::uint8_t unk00[0x10];  // 00
    };

    namespace Internal
    {
        class IFuncCallQuery
        {
        public:
            virtual ~IFuncCallQuery() {}  // 00; empty, so only its vtable store remains after inlining
            virtual bool GetFunctionCallInfo(std::uint32_t& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_objType,
                BSFixedString& a_name, Variable& a_self, BSScrapArray<Variable>& a_args) = 0;  // 01

            std::uint32_t refCount;  // 08
            std::uint32_t unk0C;     // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");

        class RawFuncCallQuery;
    }
}

// Declares no destructor: the compiler-generated one destroys the members in reverse order and then
// runs IFuncCallQuery's.
class BSScript::Internal::RawFuncCallQuery : public BSScript::Internal::IFuncCallQuery
{
public:
    RawFuncCallQuery();  // defined in the .cpp so the compiler emits the class's vtable and destructor

    bool GetFunctionCallInfo(std::uint32_t& a_callType, BSTSmartPointer<BSScript::ObjectTypeInfo>& a_objType,
        BSFixedString& a_name, BSScript::Variable& a_self, BSScrapArray<BSScript::Variable>& a_args) override;  // 01

    std::uint32_t                             callType;  // 10
    std::uint32_t                             unk14;     // 14
    BSTSmartPointer<BSScript::ObjectTypeInfo> objType;   // 18
    BSFixedString                             name;      // 20
    BSScript::Variable                        self;      // 28
    BSTArray<BSScript::Variable>              args;      // 38
};
static_assert(offsetof(BSScript::Internal::RawFuncCallQuery, args) == 0x38, "args sits at 0x38");
static_assert(sizeof(BSScript::Internal::RawFuncCallQuery) == 0x50, "the size the deleting destructor frees");
