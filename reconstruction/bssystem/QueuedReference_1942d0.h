// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_2_f4.cpp:722
// BSTArrayBase, BSTArrayAllocatorFunctor: from the included header, labelled there
// QueuedReference, BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// PopulateProjectToLoadArray, arRefr, ap3D, ProjectToLoadA, BSStaticStringT, BSStringT::Set, BSStringT::c_str, BSStringT::GetLength, pString, sLen, sMaxLen, HasAnimationGraphManager, arProjectFilenameA, BSScrapArray, reserve, DestructItems, auiStart, auiCount, first: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, PopulateGraphProjectsToLoad, NiAVObject, IAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent, BSHandleRefObject, ScrapHeap, BSScrapArrayAllocator, _allocator, _data, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// cBuffer, kUnknownLength, kProjectCount, a_text, a_maxLength, a_index, Unk_*, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140810000_d_f4.cpp:55 resembles BSStaticStringT::~BSStaticStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b4f050.cpp:50 resembles BSStaticStringT::c_str (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:43 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e1e530.cpp:113 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:39 resembles BSScrapArray::reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:68 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: QueuedReference::PopulateProjectToLoadArray, BSStaticStringT and BSScrapArray follow f4blk_1400e0000_2_f4.cpp:722
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_73c7e0.h"

// A string that keeps its characters in the object.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    static constexpr std::uint16_t kUnknownLength = 0xFFFF;

    // Owns nothing outside itself; only drops the pointer.
    ~BSStaticStringT()
    {
        if (pString) {
            pString = nullptr;
        }
    }

    // noexcept: the target's exception data has no entry at this call although the array of projects is alive there; declared so in the merged gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h
    bool Set(const char* a_text, std::uint32_t a_maxLength) noexcept;  // callee at 0x19ebc0

    // The characters, or an empty text when there are none.
    const char* c_str() const { return pString ? pString : ""; }

    // The number of characters; counted when it is not recorded.
    std::uint32_t GetLength() const { return sLen == kUnknownLength ? static_cast<std::uint32_t>(std::strlen(pString)) : sLen; }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "BSStaticStringT size");

class ScrapHeap;

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts with no heap and no storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// An array that lives on the scratch heap.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts empty with room for a number of elements.
    explicit BSScrapArray(std::uint32_t auiCount) { reserve(auiCount); }

    // Destroys the elements and gives the storage back, when there is any.
    ~BSScrapArray()
    {
        if (_data) {
            DestructItems(0, _size);
            Deallocate();
            _size = 0;
        }
    }

    // Makes room for a number of elements.
    void reserve(std::uint32_t auiCount) { InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), auiCount, sizeof(T)); }

    // Destroys a run of elements.
    void DestructItems(std::uint32_t auiStart, std::uint32_t auiCount)
    {
        T* const first = static_cast<T*>(_data) + auiStart;
        for (std::uint32_t i = 0; i < auiCount; ++i) {
            first[i].~T();
        }
    }

    // Returns the element at the given index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class NiAVObject;

// Partial view: the virtual functions are placeholders.
class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Counts the references and handles of an object.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t unk08;  // 08
};

struct BSAnimationGraphEvent;

// The base at 30, which receives animation events here.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool HasAnimationGraphManager() const;  // callee at 0x552eb0
};

// Partial view: the bases and the virtual functions up to the one called here; the members after them are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    // guess: the parameters, which are the sibling's; the community header declares none
    virtual bool PopulateGraphProjectsToLoad(const NiAVObject* ap3D, BSScrapArray<BSStaticStringT<260>>& arProjectFilenameA) const;  // 72
};

// A reference whose model is loaded in the background. Partial view.
class QueuedReference
{
public:
    // Fills in the animation projects of a reference that has no graphs yet; tells whether there are any.
    bool PopulateProjectToLoadArray(const TESObjectREFR& arRefr, const NiAVObject* ap3D);  // compared: 0x1942d0

    static constexpr std::uint32_t kProjectCount = 2;

    std::uint64_t        unk000[18];                     // 000
    BSStaticStringT<260> ProjectToLoadA[kProjectCount];  // 090
};
static_assert(offsetof(QueuedReference, ProjectToLoadA) == 0x90, "QueuedReference::ProjectToLoadA offset");
