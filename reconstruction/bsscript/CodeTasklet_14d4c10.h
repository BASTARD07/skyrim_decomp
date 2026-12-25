// Source exposure: mixed (sibling decompilations, only as names and places the origin check reports; the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing, except the Variable constructor and destructor, which follow the community and merged ones.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Variable::Variable from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/V/Variable.cpp:19 (MIT); TypeInfo::TypeInfo and Variable::~Variable follow the merged skyrim/papyrus/Keyword_a16010.h
// Community source: Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (not opened while drafting; the one-line destructor calls Cleanup, the name CommonLibSSE-NG declares; GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413857f0.cpp:54 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScript, BSScript::Internal, CodeTasklet, TypeInfo, TypeInfo::RawType, TypeInfo::RawType::kNone, Variable, Variable::varType, Variable::value, Variable::Cleanup, a_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TypeInfo::rawType, TypeInfo::tag: GUESS(low); the type descriptor shape of the merged skyrim/papyrus/Keyword_a16010.h
// CodeTasklet::Function14d4c10, CodeTasklet::Function14d54c0, CodeTasklet::Function14d45c0, a_target, a_source, a_flag1, a_flag2, a_number, a_value, value, result: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

namespace BSScript
{
    class TypeInfo
    {
    public:
        enum class RawType : std::uint32_t
        {
            kNone = 0
        };

        // Constructs a type descriptor with the given raw type.
        explicit TypeInfo(RawType a_type) :
            rawType(0)
        {
            tag = a_type;
        }

        // The whole descriptor word, and the number of a basic type in its low half.
        union
        {
            std::uint64_t rawType;  // 00
            RawType       tag;      // 00
        };
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    class Variable
    {
    public:
        // Constructs an empty script value.
        Variable() :
            varType(TypeInfo::RawType::kNone),
            value(nullptr)
        {}

        // Releases what the value holds.
        ~Variable() { Cleanup(); }

        void Cleanup();  // callee at 0x1491a00

        TypeInfo varType;  // 00
        void*    value;    // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    namespace Internal
    {
        // Partial view: the compared function reads no member.
        class CodeTasklet
        {
        public:
            bool Function14d4c10(void* a_target, void* a_source, bool a_flag1, bool a_flag2, std::uint32_t a_number);  // compared: 0x14d4c10

            bool Function14d54c0(void* a_source, Variable& a_value);                                                    // callee at 0x14d54c0
            bool Function14d45c0(void* a_target, const Variable& a_value, bool a_flag1, bool a_flag2, std::uint32_t a_number);  // callee at 0x14d45c0
        };
    }
}
