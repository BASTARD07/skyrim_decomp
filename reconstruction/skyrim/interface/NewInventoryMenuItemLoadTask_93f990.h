// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141280000_d_f4_mbsfixedstring.cpp:434
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_6_f4.cpp:322
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1402feba0.cpp:186 resembles ModelHandle::ModelHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cf0000_6_f4_mbsscraparray-bstarray.cpp:76 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c80000_8_f4.cpp:230 resembles BSQueuedResourceCollection::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NewInventoryMenuItemLoadTask, NewInventoryMenuItemLoadTask::DoRequestHandles, NewInventoryMenuItemLoadTask::pBound, NewInventoryMenuItemLoadTask::pTempRef, BoundObjectInfo, BoundObjectInfo::BoundObjectInfo, BoundObjectInfo::pModel, BoundObjectInfo::uiLODMult: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class name is also in the image's type information
// BSQueuedResourceCollection, BSQueuedResourceCollection::Add, BSTArray::Add: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSQueuedResourceCollection::pendingCount, BSQueuedResourceCollection::needNotifyFlag, BSQueuedResourceCollection::queue, PostFlushNotify, PostFlushNotify::state, PostFlushNotify::next, QueuedResourceEntry, QueuedFile, QueuedFile::refCount, QueuedFile::unk0C, QueuedFile::unk10, QueuedFile::priority, QueuedFile::unk13, QueuedFile::parent, QueuedFile::children, QueuedFile::state: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile::memoryContext: GUESS(low); as in bssystem/QueuedReference_193770.h, whose functions read it so; the CrashLogger type has a thread marker there
// BSModelDB, BSModelDB::DBTraits, BSModelDB::DBTraits::ArgsType, BSModelDB::DBTraits::ArgsType::LODmult, BSModelDB::DBTraits::ArgsType::texLoadLevel, BSModelDB::DBTraits::ArgsType::unk8, BSModelDB::DBTraits::ArgsType::unk9, BSModelDB::DBTraits::ArgsType::unkA, BSModelDB::DBTraits::ArgsType::postProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESForm::formType, FormType, FormType::Static, TESBoundObject, TESBoundObject::BOUND_DATA, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z, BOUND_DATA::boundMin, BOUND_DATA::boundMax, TESBoundObject::boundData, TESObjectREFR, TESObjectSTAT, TESModelTextureSwap, TESModel, BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArray, BSTArray::data, BSTArray::capacity, BSTArrayBase, BSTArrayBase::_size, BSTArrayBase::IAllocatorFunctor, BSTArrayBase::IAllocatorFunctor::Allocate, BSTArrayBase::IAllocatorFunctor::Reallocate, BSTArrayBase::IAllocatorFunctor::Deallocate, BSTSmallArrayHeapAllocator, BSTSmallArrayHeapAllocator::data, BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::_capacity, BSTSmallArrayHeapAllocator::_local, BSTSmallArrayHeapAllocator::_data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_rhs, T, heap, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase::AddUninitialized, a_allocator, a_allocSize, a_itemSize, BSTArrayAllocatorFunctor::_allocator: GUESS(low); as the merged unit bscore/BSTArray_3aa130.h
// ModelEntry, ModelEntry::IsPending, ModelEntry::kLoadStateMask, ModelEntry::kLoadState1, ModelEntry::kLoadState2, ModelEntry::state, loadState, ModelHandle, ModelHandle::entry, TESModel::Request, a_handle, a_file, a_args, a_bound, a_ref, a_name, a_item, A, N, kMenuTextureLevel: GUESS(low)
// BSQueuedResourceCollection::DoRequestHandles: GUESS(low); the slot the compared function overrides, under its name
// QueuedResourceEntry::handle, QueuedResourceEntry::name, info, model, args, index, pending, unk00, unk08, PostFlushNotify::unk0C, unk1B, unk1C, unk2C, unk34, unk78, Unk01 to Unk12: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class TESObjectREFR;

class BSFixedString
{
public:
    // The empty string.
    BSFixedString() : _data(nullptr) {}
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040
    ~BSFixedString();                           // callee at 0xeb1100

    const char* _data;  // 00
};

// Partial view: the load state of an entry of the model database.
class ModelEntry
{
public:
    // True in the two states before the model is there.
    bool IsPending() const
    {
        const std::uint32_t loadState = state & kLoadStateMask;
        return loadState == kLoadState1 || loadState == kLoadState2;
    }

    static constexpr std::uint32_t kLoadStateMask = 7u << 28;
    static constexpr std::uint32_t kLoadState1 = 1u << 28;
    static constexpr std::uint32_t kLoadState2 = 2u << 28;

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    // volatile: other threads change the state with interlocked operations, as in the merged unit unmapped/support/Handle19adc0.h
    volatile std::uint32_t state;  // 0C
};
static_assert(offsetof(ModelEntry, state) == 0xC, "state offset");

// Keeps an entry of the model database alive.
class ModelHandle
{
public:
    // Names no entry.
    ModelHandle() : entry(nullptr) {}
    // Takes the entry over.
    ModelHandle(ModelHandle&& a_rhs) : entry(a_rhs.entry) { a_rhs.entry = nullptr; }
    ~ModelHandle();  // callee at 0x19adc0

    ModelEntry* entry;  // 00
};

enum class FormType : std::uint8_t
{
    Static = 0x22
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    FormType     formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

// A point in whole numbers.
class NiNPShortPoint3
{
public:
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESForm
{
public:
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "bound object size");

class QueuedFile;

namespace BSModelDB
{
    struct DBTraits
    {
        // What a model is asked for with.
        struct ArgsType
        {
            std::uint32_t LODmult;       // 0
            std::uint32_t texLoadLevel;  // 4
            bool          unk8;          // 8
            bool          unk9;          // 9
            bool          unkA;          // A
            bool          postProcess;   // B
        };
        static_assert(sizeof(ArgsType) == 0xC, "request arguments size");
    };
}

class TESModel
{
public:
    virtual ~TESModel();  // 00
    // guess: asks the model database for the model
    void Request(ModelHandle& a_handle, QueuedFile* a_file, const BSModelDB::DBTraits::ArgsType& a_args);  // callee at 0x1d15a0
};

// Partial view: the members are left out.
class TESModelTextureSwap : public TESModel
{
};

class TESObjectSTAT : public TESBoundObject, public TESModelTextureSwap
{
};

// The model of a bound object and the detail to load it with.
class BoundObjectInfo
{
public:
    BoundObjectInfo(TESBoundObject* a_bound, TESObjectREFR* a_ref);  // callee at 0x195780

    TESModel*     pModel;     // 00
    std::uint32_t uiLODMult;  // 08
};

// guess: the texture level the menu asks for
constexpr std::uint32_t kMenuTextureLevel = 7;

// The growth step all arrays share.
class BSTArrayBase
{
public:
    // How the growth step reaches the storage of the array it works for.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t _size;  // 00
};

// Works on the storage of one array.
template <class A>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(A* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}

    A* _allocator;  // 08
};

// The storage of a small array: elements in place, or a heap block once they no longer fit.
template <std::uint32_t N>
class BSTSmallArrayHeapAllocator
{
public:
    // The elements.
    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }
    // How many elements fit.
    std::uint32_t capacity() const { return _capacity; }

    std::uint32_t _capacity : 31;  // 00
    std::uint32_t _local : 1;
    union Data
    {
        void*         heap;
        std::uint64_t local[N / 8];
    } _data;  // 08
};

template <class T, class A>
class BSTArray : public A, public BSTArrayBase
{
public:
    // Appends an element.
    void Add(T&& a_item)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<A>(this), A::capacity(), sizeof(T));
        new (static_cast<T*>(A::data()) + index) T(static_cast<T&&>(a_item));
    }
};

// One queued resource and the name it is wanted for.
struct QueuedResourceEntry
{
    // Takes the handle over.
    QueuedResourceEntry(ModelHandle&& a_handle, BSFixedString&& a_name) : handle(static_cast<ModelHandle&&>(a_handle)), name(a_name) {}
    // Takes the handle over.
    QueuedResourceEntry(QueuedResourceEntry&& a_rhs) : handle(static_cast<ModelHandle&&>(a_rhs.handle)), name(a_rhs.name) {}

    ModelHandle   handle;  // 00
    BSFixedString name;    // 08
};
static_assert(sizeof(QueuedResourceEntry) == 0x10, "queued entry size");

class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00
    virtual void Unk01();  // 01
    virtual void Unk02();  // 02
    virtual void Unk03();  // 03
    virtual void Unk04();  // 04
    virtual void Unk05();  // 05
    virtual void Unk06();  // 06
    virtual void Unk07();  // 07
    virtual void Unk08();  // 08
    virtual void Unk09();  // 09
    virtual void Unk0A();  // 0A
    virtual void Unk0B();  // 0B

    std::int32_t  refCount;           // 08
    std::uint32_t unk0C;              // 0C
    std::uint16_t unk10;              // 10
    std::uint8_t  priority;           // 12
    std::uint8_t  unk13[5];           // 13
    std::uint32_t memoryContext;      // 18
    std::uint32_t unk1C;              // 1C
    QueuedFile*   parent;             // 20
    void*         children;           // 28
    std::int32_t  state;              // 30
    std::uint32_t unk34;              // 34
};

class PostFlushNotify
{
public:
    virtual ~PostFlushNotify();  // 00
    virtual void Unk01();        // 01
    virtual void Unk02();        // 02

    std::uint32_t    state;  // 08
    std::uint32_t    unk0C;  // 0C
    PostFlushNotify* next;   // 10
};

// The image has a base class with slots 0C to 11 and a class template with slot 12; they are one class here.
class BSQueuedResourceCollection : public QueuedFile, public PostFlushNotify
{
public:
    virtual void Unk0C();  // 0C
    virtual void Unk0D();  // 0D
    virtual void DoRequestHandles();  // 0E
    virtual void Unk0F();  // 0F
    virtual void Unk10();  // 10
    virtual void Unk11();  // 11
    virtual void Unk12();  // 12

    // Queues a resource, and counts it when it is still on its way.
    void Add(ModelHandle&& a_handle, BSFixedString&& a_name)
    {
        if (a_handle.entry) {
            const bool pending = a_handle.entry->IsPending();
            queue.Add(QueuedResourceEntry(static_cast<ModelHandle&&>(a_handle), static_cast<BSFixedString&&>(a_name)));
            if (pending) {
                ++pendingCount;
            }
        }
    }

    std::uint32_t pendingCount;    // 50
    bool          needNotifyFlag;  // 54
    BSTArray<QueuedResourceEntry, BSTSmallArrayHeapAllocator<sizeof(QueuedResourceEntry)>> queue;  // 58
};

class NewInventoryMenuItemLoadTask : public BSQueuedResourceCollection
{
public:
    void DoRequestHandles() override;  // 0E, compared: 0x93f990

    std::uint64_t   unk78;     // 78
    TESBoundObject* pBound;    // 80
    TESObjectREFR*  pTempRef;  // 88
};
static_assert(offsetof(NewInventoryMenuItemLoadTask, pendingCount) == 0x50, "pending count offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, queue) == 0x58, "queue offset");
static_assert(offsetof(NewInventoryMenuItemLoadTask, pBound) == 0x80, "bound object offset");
static_assert(sizeof(NewInventoryMenuItemLoadTask) == 0x90, "load task size");
