// Source exposure: mixed (community declarations; sibling sources; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; the array destructor follows reconstruction/bscore/BSScrapArray_9c5200.h, BSFixedStringCS follows reconstruction/skyrim_shared/forms/TESModelTextureSwap_1ed7b0.h; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142790000_4_f4.cpp:215
// BSScript, BSScript::Internal, IFuncCallQuery, CallType, kMember, kStatic, kGetter, kSetter, GetFunctionCallInfo, a_callType, a_arg2, a_arg3, a_arg4, a_arg5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Variable, Variable::Cleanup, varType, value, TypeInfo, TypeInfo::RawType, kNone, ObjectTypeInfo, ObjectTypeInfo::name, BSFixedString, BSTSmartPointer, BSScrapArray, BSScrapArrayAllocator, BSTArrayBase, size, capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// IVMSaveLoadInterface, SaveGame, LoadGame, MarkSaveInvalid, GetSaveGameVersion, CleanupSave, Unk_06, DropAllRunningData, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, GetStackByID, GetWritableStringTable, GetWritableStringTable2, WritableStringTable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot signatures reduced
// IFuncCallQuery::PreSave, Variable::PreSave, AddToStringTable, BSFixedStringCS, BSFixedStringCS::BSFixedStringCS, saveLoad, string, DecRef, object, rawType, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// parentTypeInfo, docString, ObjectTypeInfo::data, BSScrapArrayAllocator::data, a_rhs, a_type: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// QClassType, allocator, unk0C, unk20, unk24, unk28, held, a_index, item, count, i, callType, objectType, self, args, table, known: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d80000_9_o2.cpp:154 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_5_f4_mbsscraparray-bstarray.cpp:94 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141317920.cpp:19 resembles TypeInfo::TypeInfo (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140533d20.cpp:68 resembles Variable::~Variable (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: IFuncCallQuery::PreSave, the BSTSmartPointer and TypeInfo members from the cited sibling; BSScrapArray::~BSScrapArray from reconstruction/bscore/BSScrapArray_9c5200.h. Variable::~Variable resembles powerof3/CommonLibSSE@654e55f src/RE/V/Variable.cpp:44 (GPL-3.0; found by the origin check, nothing was adapted from it)
// BSTSmartPointerIntrusiveRefCount: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the pointer class derives from it is a guess, as in the merged unit skyrim/ai/combat/CombatPathT_8e8f40.h
// BSIntrusiveRefCounted: from the included header, labelled there
// Variable::PreSave is CollectSaveStrings in the CrashLogger names
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/BSIntrusiveRefCounted.h"

class BSFixedString
{
public:
    static const BSFixedString& QClassType();  // callee at 0x17eed0; gives the empty string

    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();                           // callee at 0xeb1100

    const char* data;  // 00
};

// A pooled string of its own type over the same storage. Starts empty; its implicit destructor is at 0x1c69f0.
class BSFixedStringCS : public BSFixedString
{
public:
    BSFixedStringCS() : BSFixedString(QClassType()) {}
};

// How a smart pointer counts its object. It has no data; the pointer class derives from it, as in the merged combat path
// unit CombatPathT_8e8f40.h.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
};

// Keeps a counted object alive while it is held.
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : object(nullptr) {}
    ~BSTSmartPointer()
    {
        T* held = object;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }

    T* object;  // 00
};

// The storage of a scratch array, which keeps the heap it came from.
struct BSScrapArrayAllocator
{
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
};

// The element count of an engine array.
struct BSTArrayBase
{
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// A scratch array whose elements have destructors.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Destroys the elements in order, then gives the storage back.
    ~BSScrapArray()
    {
        if (data) {
            const std::uint32_t count = size;
            T*                  item = static_cast<T*>(data);
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            size = 0;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(data)[a_index]; }
};

namespace BSScript
{
    class IVMSaveLoadInterface;

    // The type of a script value: a plain type or the address of an object type.
    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
        };

        // Clears the whole word, then sets the type code, which is only its lower half.
        explicit TypeInfo(RawType a_type)
        {
            data = 0;
            rawType = a_type;
        }

        union
        {
            std::uint32_t rawType;
            std::uint64_t data;
        };
    };

    class Variable
    {
    public:
        Variable() : varType(TypeInfo::kNone), value(nullptr) {}
        ~Variable() { Cleanup(); }

        void PreSave(IVMSaveLoadInterface& saveLoad) const;  // callee at 0x1490ac0

        TypeInfo varType;  // 00
        void*    value;    // 08

    private:
        void Cleanup();  // callee at 0x1491a00
    };

    class ObjectTypeInfo : public BSIntrusiveRefCounted  // 00
    {
    public:
        ~ObjectTypeInfo();  // callee at 0x1491e00

        // Drops one use and gives the uses that are left.
        std::uint32_t DecRef() { return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<long*>(&_refCount))); }

        BSFixedString                   name;            // 08
        BSTSmartPointer<ObjectTypeInfo> parentTypeInfo;  // 10
        BSFixedString                   docString;       // 18
        std::uint32_t                   unk20;           // 20; counts and flags
        std::uint32_t                   unk24;           // 24; counts
        std::uint32_t                   unk28;           // 28; counts
        void*                           data;            // 30
    };
    static_assert(sizeof(ObjectTypeInfo) == 0x38, "an object type is freed as 0x38 bytes");

    class WritableStringTable
    {
    public:
        void AddToStringTable(const BSFixedString& string);  // callee at 0x14ab2b0
    };

    class IVMSaveLoadInterface
    {
    public:
        virtual ~IVMSaveLoadInterface();                             // 00
        virtual void                 SaveGame() = 0;                 // 01
        virtual void                 LoadGame() = 0;                 // 02
        virtual void                 MarkSaveInvalid() = 0;          // 03
        virtual void                 GetSaveGameVersion() = 0;       // 04
        virtual void                 CleanupSave() = 0;              // 05
        virtual void                 Unk_06() = 0;                   // 06
        virtual void                 DropAllRunningData() = 0;       // 07
        virtual void                 Unk_08() = 0;                   // 08
        virtual void                 Unk_09() = 0;                   // 09
        virtual void                 Unk_0A() = 0;                   // 0A
        virtual void                 Unk_0B() = 0;                   // 0B
        virtual void                 Unk_0C() = 0;                   // 0C
        virtual void                 Unk_0D() = 0;                   // 0D
        virtual void                 Unk_0E() = 0;                   // 0E
        virtual void                 GetStackByID() = 0;             // 0F
        virtual void                 GetWritableStringTable() = 0;   // 10
        virtual WritableStringTable* GetWritableStringTable2() = 0;  // 11
    };

    namespace Internal
    {
        class IFuncCallQuery : public BSIntrusiveRefCounted  // 08
        {
        public:
            enum class CallType
            {
                kMember,
                kStatic,
                kGetter,
                kSetter,
            };

            virtual ~IFuncCallQuery();  // 00
            virtual bool GetFunctionCallInfo(CallType& a_callType, BSTSmartPointer<ObjectTypeInfo>& a_arg2, BSFixedStringCS& a_arg3, Variable& a_arg4, BSScrapArray<Variable>& a_arg5) = 0;  // 01

            // Enters every text of the call into the string table before a save.
            void PreSave(IVMSaveLoadInterface& saveLoad);  // compared: 0x14dd760

            std::uint32_t unk0C;  // 0C
        };
        static_assert(sizeof(IFuncCallQuery) == 0x10, "IFuncCallQuery size");
    }
}
