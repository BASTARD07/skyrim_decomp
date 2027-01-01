// Source exposure: mixed (sibling sources; community declarations; the executable's run-time type information; merged units of this project; the pinned image listing).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: CodeTasklet::HandleArrayGetElement, CodeTasklet::GetArrayElement and ArrayLockGuard from the first three files below; TypeInfo, Variable and the operator delete of Array from the merged bsscript/CodeTasklet_14cfd70.h (sibling bodies there)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427745d0.cpp:317 (HandleArrayGetElement)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142779580.cpp:317 (GetArrayElement)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142775800.cpp:163 (ArrayLockGuard, with the same test in its destructor)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141330000_8_o2.cpp:92 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:65 resembles Array::operator delete (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Similar short helper: powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0) resembles Variable::~Variable (not opened while drafting; nothing was adapted from it)
// CodeTasklet, IFuncCallQuery: EXE_RTTI; partial views
// Stack, Variable, TypeInfo, RawType, IsArray, GetUnmangledRawType, Array, ErrorLogger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// HandleArrayGetElement, GetArrayElement, ArrayLockGuard, ConvertArgument, GetVarForArgument, CastAndSetVariable: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// stack, errorLogger, localVarBitCount, memberVarBitCount, varType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/CodeTasklet_14d16e0.h
// BSScript::FormatError: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Severity, kError: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PostError: GUESS(low); as in the merged bsscript/CodeTasklet_14cfd70.h
// elementType: GUESS(low); as in the merged bsscript/ObjectTypeInfo_1492e00.h
// a_index: GUESS(low)
// GetArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the merged bsscript/Variable_1490600.cpp
// value, size, Cleanup, a_type, a_rhs, a_severity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/CodeTasklet_14cfd70.h
// kNone, kObject, kInt, kObjectArray, kBoolArray, kArraysEnd: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bsscript/CodeTasklet_14cfd70.h
// GetInt, Elements, FormatErrorText, kErrorTextSize, raw, type, a_out, a_size, a_format, a_text, a_stack, a_value, a_argument, a_isSelf, a_isState, a_variable, a_array, a_element, a_reader: GUESS(low); as in the merged bsscript/CodeTasklet_14cfd70.h
// array, lock, found, message, text, unk<offset>: GUESS(low)
// target, arrayArgument, indexArgument, ok, indexValue, expectedType, index, isSelf, isState, arrayVariable, arrayValue, element, guard: GUESS(low)
// g_arrayIndexTypeError1b2c2d8, g_notAnArrayError1b2c300, g_indexRangeFormat1b2c648, g_noneArrayError1b2c670, g_elementOfNoArrayError1b2c6a0: GUESS(low); the texts are not repeated here
// BSIntrusiveRefCounted, BSTSmartPointer, BSSpinLock (with its Lock, which cannot throw), MemoryManager, Argument, BSBitReader: from the included headers, labelled there
// The merged bsscript/CodeTasklet_14cfd70.h has the same classes, but its Array does not name the lock that is taken here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSIntrusiveRefCounted.h"
#include "bscore/BSSpinLockGuard_14b8dd0.h"
#include "bscore/BSTSmartPointer_194880.h"
#include "bscore/MemoryManager.h"
#include "bsscript/Argument_14a29f0.h"

// Writes a formatted text of limited length.
int FormatErrorText(char* a_out, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

extern const char g_arrayIndexTypeError1b2c2d8[];  // data at 0x1b2c2d8, the message for an index that is not a whole number
extern const char g_notAnArrayError1b2c300[];      // data at 0x1b2c300, the message for a value that is not an array
extern const char g_indexRangeFormat1b2c648[];     // data at 0x1b2c648, the message for an index past the end
extern const char g_noneArrayError1b2c670[];       // data at 0x1b2c670, the message for an array without a value
extern const char g_elementOfNoArrayError1b2c6a0[];  // data at 0x1b2c6a0, the message for an element of something else

namespace BSScript
{
    class Array;
    class Stack;

    // The type of a script value: a number, or the address of a class with the lowest bit set for an array of it.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kInt = 3,
            kObjectArray = 11,
            kBoolArray = 15,
            kArraysEnd = 16
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        bool operator!=(const TypeInfo& a_rhs) const { return raw != a_rhs.raw; }

        // Whether the value is an array of any kind.
        bool IsArray() const
        {
            return static_cast<std::uint32_t>(type - kObjectArray) <= kBoolArray - kObjectArray || (type >= kArraysEnd && (raw & kObject) != 0);
        }

        // The kind of the value, without the class of an object.
        RawType GetUnmangledRawType() const
        {
            return type < kArraysEnd ? type : (IsArray() ? kObjectArray : kObject);
        }

        union
        {
            RawType type;       // 00
            std::uint64_t raw;  // 00
        };
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    // A script value.
    class Variable
    {
    public:
        Variable() :
            varType(TypeInfo::kNone),
            value(0)
        {}
        ~Variable() { Cleanup(); }

        void Cleanup();                                 // callee at 0x1491a00
        const BSTSmartPointer<Array>& GetArray() const;  // callee at 0x14909a0

        // The whole number, or zero for a value of another type.
        std::int32_t GetInt() const { return varType.GetUnmangledRawType() == TypeInfo::kInt ? static_cast<std::int32_t>(value) : 0; }

        TypeInfo varType;     // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // A script array; the elements follow the head.
    class Array : public BSIntrusiveRefCounted
    {
    public:
        ~Array();  // callee at 0x149bce0
        void operator delete(void* a_array) { MemoryManager::Instance().Deallocate(a_array, false); }

        // The first element.
        Variable* Elements() { return reinterpret_cast<Variable*>(this + 1); }

        std::uint32_t unk04;   // 04
        TypeInfo elementType;  // 08
        std::uint32_t size;    // 10
        BSSpinLock lock;       // 14
        std::uint32_t unk1C;   // 1C
    };
    static_assert(offsetof(Array, lock) == 0x14, "Array::lock offset");
    static_assert(sizeof(Array) == 0x20, "the elements start here");

    // Keeps the elements of an array locked for the length of a scope.
    struct ArrayLockGuard
    {
        // Takes the lock.
        explicit ArrayLockGuard(Array* a_array) : array(a_array) { array->lock.Lock(0); }
        // Gives the lock back.
        ~ArrayLockGuard()
        {
            if (array) {
                array->lock.Unlock();
            }
        }

        Array* array;  // 00
    };

    class ErrorLogger
    {
    public:
        enum Severity : std::uint32_t
        {
            kError = 2
        };

        void PostError(const char* a_text, Severity a_severity);  // callee at 0x1499d90
    };

    // The room given to an error text.
    constexpr std::uint32_t kErrorTextSize = 0x400;

    // Adds the call stack to an error text.
    void FormatError(const Stack* a_stack, const char* a_text, ErrorLogger::Severity a_severity, char* a_out, std::uint32_t a_size);  // callee at 0x149ab10

    namespace Internal
    {
        // Answers what call a stack is waiting for. Partial view.
        class IFuncCallQuery : public BSIntrusiveRefCounted
        {
        public:
            virtual ~IFuncCallQuery();  // 00
        };

        // Runs the instructions of one script stack. Partial view.
        class CodeTasklet : public IFuncCallQuery
        {
        public:
            Stack* stack;                    // 10
            std::uint64_t unk18;             // 18
            ErrorLogger* errorLogger;        // 20
            std::uint8_t unk28[0x15];        // 28
            std::uint8_t localVarBitCount;   // 3D
            std::uint8_t memberVarBitCount;  // 3E

        private:
            void HandleArrayGetElement(BSBitReader& a_reader);  // compared: 0x14d3a80

            bool ConvertArgument(const ByteCode::Argument& a_argument, Variable& a_value) const;  // callee at 0x14d54c0
            bool GetVarForArgument(const ByteCode::Argument& a_argument, bool& a_isSelf, bool& a_isState, Variable*& a_variable) const;  // callee at 0x14d58f0
            // Finds the element of an array at an index; without one it posts an error and answers false.
            // noinline: the image has this body on its own at 0x14d5b60 and calls it here
            __declspec(noinline) bool GetArrayElement(const Variable& a_array, std::int32_t a_index, Variable*& a_element) const  // callee at 0x14d5b60
            {
                bool found = false;
                a_element = nullptr;
                if (a_array.varType.IsArray()) {
                    BSTSmartPointer<Array> array(a_array.GetArray());
                    if (array) {
                        if (a_index >= 0 && static_cast<std::uint32_t>(a_index) < array->size) {
                            a_element = &array->Elements()[static_cast<std::uint32_t>(a_index)];
                            found = true;
                        } else {
                            char message[kErrorTextSize];
                            FormatErrorText(message, kErrorTextSize, g_indexRangeFormat1b2c648, a_index, array->size - 1);
                            char text[kErrorTextSize];
                            FormatError(stack, message, ErrorLogger::kError, text, kErrorTextSize);
                            errorLogger->PostError(text, ErrorLogger::kError);
                        }
                    } else {
                        char text[kErrorTextSize];
                        FormatError(stack, g_noneArrayError1b2c670, ErrorLogger::kError, text, kErrorTextSize);
                        errorLogger->PostError(text, ErrorLogger::kError);
                    }
                } else {
                    char text[kErrorTextSize];
                    FormatError(stack, g_elementOfNoArrayError1b2c6a0, ErrorLogger::kError, text, kErrorTextSize);
                    errorLogger->PostError(text, ErrorLogger::kError);
                    found = false;  // the image sets the result once more on this path, as the sibling body does
                }
                return found;
            }

            bool CastAndSetVariable(const ByteCode::Argument& a_argument, const Variable& a_value);  // callee at 0x14d4cc0
        };
        static_assert(offsetof(CodeTasklet, localVarBitCount) == 0x3D, "CodeTasklet::localVarBitCount offset");
    }
}
