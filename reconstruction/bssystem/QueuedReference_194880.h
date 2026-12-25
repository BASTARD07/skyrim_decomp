// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// AutoMemContext, BSHandleRefObject, NiPointer: from the included headers, labelled there
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::CreateAnimationGraph, aspHolder, ProjectToLoadA, BSStaticStringT, QLength, HasAnimationGraphManager, LoadBipedAnimationGraphs, AttemptForceProcess, IO_TASK_PRIORITY, aspReference, apProjects, auiProjectCount, aePriority, spReference, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, QueuedReferenceAnimationTask, IAnimationGraphManagerLoadingTask: EXE_RTTI
// TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType, TESObjectREFR, GetBiped2, IAnimationGraphManagerHolder, BSTSmartPointer, BSTSmartPointer::operator=, a_rhs, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BipedAnim, IncRef, DecRef, root, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// BSTSmartPointer::ptr, BipedAnim::refCount, RefManager, a_object, kPartCount, cBuffer, projects, projectCount, AnimationEventSink, kUnknownLength, kMemoryContext, kProjectCount, kPriority, Unk_*, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:508 resembles BipedAnim::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Release resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT; found by the origin check; nothing was adapted from it)
// Adapted bodies: QueuedReference::CreateAnimationGraph and BSStaticStringT::QLength from the cited sibling; BSTSmartPointerIntrusiveRefCount and BSTSmartPointer follow reconstruction/bsscript/SkyrimVM_9d7450.h
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// A string that keeps its characters in the object.
template <std::uint32_t N>
class BSStaticStringT
{
public:
    static constexpr std::uint16_t kUnknownLength = 0xFFFF;

    ~BSStaticStringT();

    // The number of characters; counted when it is not recorded.
    std::uint32_t QLength() const { return sLen == kUnknownLength ? static_cast<std::uint32_t>(std::strlen(pString)) : sLen; }

    char          cBuffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "the size its array destruction passes");

class BGSTextureSet;
class NiAVObject;
class TESForm;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

// One part of a body.
struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    static constexpr std::uint32_t kPartCount = 42;

    ~BipedAnim();  // callee at 0x217d30

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    void LoadBipedAnimationGraphs();  // callee at 0x21a1e0

    long          refCount;                     // 0000
    std::uint32_t unk0004;                      // 0004
    void*         root;                         // 0008
    BIPOBJECT     objects[kPartCount];          // 0010
    BIPOBJECT     bufferedObjects[kPartCount];  // 13C0
    std::uint32_t actorRef;                     // 2770
    std::uint32_t unk2774;                      // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "a biped is freed as 0x2778 bytes");

// Takes and gives back shares of a counted object.
template <class T>
struct BSTSmartPointerIntrusiveRefCount
{
    // Adds a share, if there is an object, and hands the object on.
    static T* Acquire(T* a_object)
    {
        if (a_object) {
            a_object->IncRef();
        }
        return a_object;
    }

    // Drops a share; the last one deletes the object.
    static void Release(T* a_object)
    {
        if (a_object && a_object->DecRef() == 0) {
            delete a_object;
        }
    }
};

// Keeps a counted object alive while it is held.
template <class T, template <class> class RefManager = BSTSmartPointerIntrusiveRefCount>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { RefManager<T>::Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* const old = ptr;
            ptr = RefManager<T>::Acquire(a_rhs.ptr);
            RefManager<T>::Release(old);
        }
        return *this;
    }

    T*       operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool HasAnimationGraphManager() const;  // callee at 0x552eb0
};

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

// The base at 30 that receives animation events.
class AnimationEventSink
{
public:
    virtual ~AnimationEventSink();  // 00
};

// Partial view: the bases and the virtual functions up to the one called here; the members after them are left out.
class TESObjectREFR : public TESForm, public BSHandleRefObject, public AnimationEventSink, public IAnimationGraphManagerHolder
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
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F
};

enum IO_TASK_PRIORITY : std::uint32_t
{
};

class IAnimationGraphManagerLoadingTask
{
public:
    virtual ~IAnimationGraphManagerLoadingTask();  // callee at 0x554780

    bool AttemptForceProcess();  // callee at 0x554990

    std::uint64_t        unk008[18];    // 008
    BSStaticStringT<260> projects[2];   // 098
    std::uint32_t        projectCount;  // 2C8
    std::uint32_t        unk2CC;        // 2CC
};

namespace AnimationSystemUtils
{
    // Loads the animation projects of a reference.
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask(const NiPointer<TESObjectREFR>& aspReference, const BSStaticStringT<260>* apProjects, std::uint32_t auiProjectCount, IO_TASK_PRIORITY aePriority);  // callee at 0x546620

        NiPointer<TESObjectREFR> spReference;  // 2D0
    };
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2D8, "QueuedReferenceAnimationTask size");
}

// A reference whose model is loaded in the background. Partial view.
class QueuedReference
{
public:
    // Loads the animation graphs of a reference that has none yet, and those of its body parts.
    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);  // compared: 0x194880

    std::uint64_t        unk000[18];         // 000
    BSStaticStringT<260> ProjectToLoadA[2];  // 090
};
