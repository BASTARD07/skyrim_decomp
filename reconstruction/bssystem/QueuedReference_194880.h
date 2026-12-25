// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_3_f4.cpp:343
// AutoMemContext, TESForm, BSHandleRefObject, NiPointer: from the included headers, labelled there
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedReference::CreateAnimationGraph, aspHolder, ProjectToLoadA, BSStaticStringT, QLength, HasAnimationGraphManager, LoadBipedAnimationGraphs, AttemptForceProcess, IO_TASK_PRIORITY, aspReference, apProjects, auiProjectCount, aePriority, spReference, pString, sLen, sMaxLen: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// AnimationSystemUtils, QueuedReferenceAnimationTask, IAnimationGraphManagerLoadingTask, BSTask, IOTask, QueuedFile, PostFlushNotify, BSQueuedResourceCollectionBase, BSModelDB::QueuedHandles, TESModelDB::TESQueuedHandles, QueuedModel, BShkbHkxDB::QueuedHandles: EXE_RTTI; the bases as in the run-time type information of the image
// pendingCount, needNotifyFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140820000_1_f4.cpp:178 (the members of the loading task; names only)
// projectFiles, loadingState, BSStaticStringT::buffer: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the unit SimpleAnimationGraphManagerHolder_556360
// IOTask::eState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); with the count in the base BSTask here, as in the unit SimpleAnimationGraphManagerHolder_556360
// BSTask::refCount, taskData: GUESS(low); as in the merged bssystem/QueuedFile_fc7900.h
// BSTEventSink, BSTEventSource, BSEventNotifyControl, kContinue, ProcessEvent, a_event, a_eventSource, BSAnimationGraphEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, GetBiped2, IAnimationGraphManagerHolder, BSTSmartPointer, BSTSmartPointer::operator=, a_rhs, BSTSmartPointerIntrusiveRefCount, Acquire, Release, BipedAnim, IncRef, DecRef, root, objects, bufferedObjects, actorRef, BIPOBJECT, item, addon, part, skinTexture, partClone, weaponManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; reduced views
// BSTSmartPointer::ptr, a_object, kPartCount, unk08, kUnknownLength, kMemoryContext, kProjectCount, kPriority, Unk_*, unk*: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_7_f4.cpp:508 resembles BipedAnim::IncRef (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:162 resembles BSTSmartPointerIntrusiveRefCount::Acquire (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140118c50.cpp:186 resembles BSTSmartPointerIntrusiveRefCount::Release (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1427448a0.cpp:169 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14053db60.cpp:91 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402adf20.cpp:594 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400c9ad0.cpp:104 resembles BSTSmartPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTSmartPointerIntrusiveRefCount::Release resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:14 (MIT; found by the origin check; nothing was adapted from it)
// Adapted bodies: QueuedReference::CreateAnimationGraph and BSStaticStringT::QLength from the cited sibling; BSTSmartPointerIntrusiveRefCount and BSTSmartPointer follow reconstruction/bsscript/SkyrimVM_9d7450.h
// threadDepthMarker, dependency, children, QueuedFile::state, PostFlushNotify::state, PostFlushNotify::next: CRASHLOGGER_PDB(59818@2026.10.24)
// BSQueuedResourceCollection, BSResource::EntryDB, DBTraits: EXE_RTTI; the template between the collections and their base, partial view
// Database, Traits, Count: GUESS(low)
// BSIntrusiveRefCounted: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSIntrusiveRefCounted.h"
#include "skyrim_shared/forms/TESForm.h"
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

    char          buffer[N];  // 000
    char*         pString;     // 108
    std::uint16_t sLen;        // 110
    std::uint16_t sMaxLen;     // 112
};
static_assert(sizeof(BSStaticStringT<260>) == 0x118, "the size its array destruction passes");

class BGSTextureSet;
class NiAVObject;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;
struct BSAnimationGraphEvent;
template <class Event>
class BSTEventSource;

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

class BipedAnim : public BSIntrusiveRefCounted  // 0000
{
public:
    static constexpr std::uint32_t kPartCount = 42;

    ~BipedAnim();  // callee at 0x217d30

    void IncRef()
    {
        // the count is shared across threads
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }
    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<long*>(&_refCount)));
    }

    void LoadBipedAnimationGraphs();  // callee at 0x21a1e0

    std::uint32_t unk0004;                      // 0004
    void*         root;                         // 0008
    BIPOBJECT     objects[kPartCount];          // 0010
    BIPOBJECT     bufferedObjects[kPartCount];  // 13C0
    std::uint32_t actorRef;                     // 2770
    std::uint32_t unk2774;                      // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "a biped is freed as 0x2778 bytes");

// Takes and gives back shares of a counted object. It has no data; the pointer class derives from it.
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
template <class T>
class BSTSmartPointer : public BSTSmartPointerIntrusiveRefCount<T>
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer() { BSTSmartPointerIntrusiveRefCount<T>::Release(ptr); }

    BSTSmartPointer& operator=(const BSTSmartPointer& a_rhs)
    {
        if (a_rhs.ptr != ptr) {
            T* const old = ptr;
            ptr = BSTSmartPointerIntrusiveRefCount<T>::Acquire(a_rhs.ptr);
            BSTSmartPointerIntrusiveRefCount<T>::Release(old);
        }
        return *this;
    }

    T*       operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

enum class BSEventNotifyControl : std::int32_t
{
    kContinue = 0
};

// Receives events of one kind.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                                    // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

// The base that keeps the animation graphs of an object.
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

// A task for the task threads.
class BSTask
{
public:
    virtual ~BSTask();  // 00

    long          refCount;  // 08
    std::uint32_t eState;    // 0C
    std::uint64_t taskData;  // 10
};

// A task for the loader threads.
class IOTask : public BSTask
{
};
static_assert(sizeof(IOTask) == 0x18, "IOTask size");

// A task that loads files.
class QueuedFile : public IOTask
{
public:
    std::int32_t threadDepthMarker;  // 18
    QueuedFile*  dependency;         // 20
    void*        children;           // 28
    std::int32_t state;              // 30
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// The base that hears when the resource database was flushed.
class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00

    std::uint32_t    state;  // 08
    PostFlushNotify* next;   // 10
};

// A task that loads several resources together.
class BSQueuedResourceCollectionBase : public QueuedFile, public PostFlushNotify
{
public:
    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
};
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");

namespace BSResource
{
    // The database that queued entries of one kind come from; only its name is used here.
    template <class Traits>
    class EntryDB;
}

// A collection of queued entries of one database. Partial view: the entries are declared in the class below it.
template <class Database, std::uint32_t Count>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
};

namespace BShkbHkxDB
{
    struct DBTraits;

    // Partial view: the entries are left as numbers.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        std::uint64_t unk58;  // 58
        std::uint64_t unk60;  // 60
        std::uint64_t unk68;  // 68
        std::uint64_t unk70;  // 70
        std::uint64_t unk78;  // 78
        std::uint64_t unk80;  // 80
        std::uint64_t unk88;  // 88
        std::uint64_t unk90;  // 90
    };
    static_assert(sizeof(QueuedHandles) == 0x98, "QueuedHandles size");
}

class IAnimationGraphManagerLoadingTask : public BShkbHkxDB::QueuedHandles
{
public:
    ~IAnimationGraphManagerLoadingTask() override;  // callee at 0x554780

    bool AttemptForceProcess();  // callee at 0x554990

    BSStaticStringT<260> projectFiles[2];  // 098
    std::uint32_t        loadingState;     // 2C8
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2D0, "IAnimationGraphManagerLoadingTask size");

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

namespace BSModelDB
{
    struct DBTraits;

    // Partial view: the entries are left as numbers.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        std::uint64_t unk58;  // 58
        std::uint64_t unk60;  // 60
        std::uint64_t unk68;  // 68
        std::uint64_t unk70;  // 70
        std::uint64_t unk78;  // 78
        std::uint64_t unk80;  // 80
    };
}

namespace TESModelDB
{
    class TESQueuedHandles : public BSModelDB::QueuedHandles
    {
    };
    static_assert(sizeof(TESQueuedHandles) == 0x88, "TESQueuedHandles size");
}

class QueuedModel : public TESModelDB::TESQueuedHandles
{
public:
    std::uint32_t unk88;  // 88
};

// A reference whose model is loaded in the background. Partial view; most of its virtual functions are left out.
class QueuedReference : public QueuedModel
{
public:
    // Loads the animation graphs of a reference that has none yet, and those of its body parts.
    void CreateAnimationGraph(const NiPointer<TESObjectREFR>& aspHolder);  // compared: 0x194880

    BSStaticStringT<260> ProjectToLoadA[2];  // 090
};
static_assert(offsetof(QueuedReference, ProjectToLoadA) == 0x90, "QueuedReference::ProjectToLoadA offset");
