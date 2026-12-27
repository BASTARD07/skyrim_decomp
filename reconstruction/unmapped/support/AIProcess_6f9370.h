// Source exposure: mixed (sibling decompilation, community names, CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: AIProcess::LoadGame.
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <utility>

#include "bscore/BSSpinLock.h"
#include "bscore/MemoryContextScope.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

// The game's heap.
// Base of the classes that live on the game's heap.
struct HeapObject
{
    static void* operator new(std::size_t size) { return MemoryManager::Instance().Allocate(size, 0, false); }
    static void* operator new(std::size_t, void* place) { return place; }
};

struct NiPoint3
{
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
extern const NiPoint3 g_zeroPoint331c458;

class StringEntry
{
public:
    StringEntry(const StringEntry& other);             // external: 0xeb1040
    ~StringEntry() { Release(); }
    StringEntry& operator=(const StringEntry& other);  // external: 0xeb11e0
    void Release() noexcept;                           // external: 0xeb1100

    const char* data;  // 00
};
class BSFixedString : public StringEntry
{
};
// The empty string every fixed string starts from.
const BSFixedString& EmptyString17eed0();   // external: 0x17eed0
const BSFixedString& NoAttackEvent545380();  // external: 0x545380

// The counter of an object shared through BSTSmartPointer.
class IAnimationSetCallbackFunctor : public HeapObject
{
public:
    IAnimationSetCallbackFunctor() : refCount(0) {}
    virtual ~IAnimationSetCallbackFunctor();  // 00, external: 0x6bad70
    virtual void Unk_01();                    // 01

    void IncRef() { _InterlockedIncrement(&refCount); }                // the count is shared across threads
    long DecRef() { return _InterlockedDecrement(&refCount); }         // the count is shared across threads

    long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    explicit BSTSmartPointer(T* object) : ptr(object) { TryAttach(); }
    ~BSTSmartPointer() { TryDetach(); }

    BSTSmartPointer& operator=(const BSTSmartPointer& other)
    {
        *this = other.ptr;
        return *this;
    }
    BSTSmartPointer& operator=(T* object)
    {
        T* const old = ptr;
        if (object != old) {
            if (object) {
                object->IncRef();
            }
            ptr = object;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }
    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            if (old->DecRef() == 0) {
                delete old;
            }
        }
    }
    T* get() const { return ptr; }
    T* operator->() const { return ptr; }

private:
    void TryAttach()
    {
        if (ptr) {
            ptr->IncRef();
        }
    }
    void TryDetach()
    {
        if (ptr && ptr->DecRef() == 0) {
            delete ptr;
        }
    }

    T* ptr;  // 00
};

// Growth and release of an array's block.
struct BSTArrayHeap
{
    bool Allocate(std::uint32_t count, std::uint32_t itemSize);  // external: 0xce0cd0
    bool Reallocate(std::uint32_t newCount, std::uint32_t oldCount, std::uint32_t first, std::uint32_t gap, std::uint32_t itemSize);  // external: 0xce0d50
    void Free();  // external: 0xce0ed0

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t pad0C;     // 0C
};

template <class T>
class BSTArray : public BSTArrayHeap
{
public:
    T* begin() const { return static_cast<T*>(data); }
    T& operator[](std::uint32_t index) const { return begin()[index]; }

    void clear()
    {
        if (begin()) {
            Free();
            count = 0;
        }
    }
    bool resize(std::uint32_t newSize)
    {
        bool done = true;
        if (newSize != 0) {
            const std::uint32_t oldSize = count;
            if (newSize != oldSize) {
                if (newSize > capacity) {
                    if (capacity == 0) {
                        done = Allocate(newSize, sizeof(T));
                    } else {
                        done = Reallocate(newSize, oldSize, 0, 0, sizeof(T));
                    }
                    if (done) {
                        Construct(count, newSize - count);
                    }
                } else if (newSize >= oldSize) {
                    Construct(oldSize, newSize - oldSize);
                }
            }
        }
        if (done) {
            count = newSize;
        }
        return done;
    }
    void Construct(std::uint32_t start, std::uint32_t number)
    {
        T* const items = begin() + start;
        if (number != 0) {
            for (std::uint32_t i = 0; i != number; ++i) {
                new (items + i) T;
            }
        }
    }

    std::uint32_t count;  // 10
    std::uint32_t pad14;  // 14
};

class BGSLoadFormBuffer;
class Actor;
struct AITimeStamp
{
    AITimeStamp() : value(-FLT_MAX) {}
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x736ff0

    float value;  // 0
};
struct AITimer
{
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x736f20

    float start;  // 0
    float delay;  // 4
};

class TESForm : public HeapObject
{
public:
    virtual ~TESForm();
    static TESForm* LookupByID(std::uint32_t formID);  // external: 0x1e5860
    template <class T>
    static T* LookupByID(std::uint32_t formID)
    {
        return dynamic_cast<T*>(LookupByID(formID));
    }

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t inGameFlags;  // 18
    std::uint8_t  formType;     // 1A
    std::uint8_t  pad1B[0x5];   // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");
constexpr std::uint8_t kWeaponFormType = 0x29;

class TESBoundObject : public TESForm {};
class BGSListForm : public TESForm {};
class BGSEquipSlot : public TESForm {};
class TESTopic : public TESForm {};
class TESTopicInfo : public TESForm {};
class TESIdleForm : public TESForm {};
class MagicItem : public TESForm {};
class TESShout : public TESForm {};
class TESPackage : public TESForm {};
class BGSAction : public TESForm {};
struct QueuedItem;
struct BSSimpleListActiveEffect;
class DetectionListener;

class BGSAttackData
{
public:
    void IncRefCount();
    void DecRefCount();
};
class BGSAttackDataMap
{
public:
    void GetAttackData(const BSFixedString& event, NiPointer<BGSAttackData>& attackData);  // external: 0x44ab10
};
class TESActorBase : public TESForm
{
public:
    std::uint8_t      unk20[0x110];   // 20
    BGSAttackDataMap* attackDataMap;  // 130
};
static_assert(offsetof(TESActorBase, attackDataMap) == 0x130, "attack data map offset");
class TESRace : public TESForm
{
public:
    bool HasFaceGenHead() const { return ((flags >> 1) & 1) != 0; }

    std::uint8_t            unk20[0xE8];      // 20
    std::uint32_t           flags;            // 108
    std::uint8_t            unk10C[0x354];    // 10C
    BSTArray<BSFixedString> phonemeTargets;   // 460
};
static_assert(offsetof(TESRace, phonemeTargets) == 0x460, "phoneme targets offset");
struct AnimationGraphHolder
{
    virtual ~AnimationGraphHolder();
    bool SetGraphVariableFloat5535a0(const BSFixedString& name, float value);  // external: 0x5535a0
};

class InventoryEntryData
{
public:
    void Function22a560(std::uint32_t value);  // external: 0x22a560

    TESForm* object;  // 00
};
class InventoryChanges
{
public:
    InventoryEntryData* Function236bb0(std::int32_t formType, std::uint32_t skip, bool worn, bool leftHand);  // external: 0x236bb0
};
class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges();  // external: 0x164c20

    std::uint8_t unk00[0x18];  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06();
    virtual void Unk_07(); virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12();
    virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E();
    virtual void Unk_1F(); virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A();
    virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36();
    virtual void Unk_37(); virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C();
    virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42();
    virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47(); virtual void Unk_48();
    virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E();
    virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54();
    virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A();
    virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F(); virtual void Unk_60();
    virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66();
    virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C();
    virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual void* Unk_70();  // the call at slot 0x380
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    std::uint32_t QRefCount() const { return refCount & kRefCountMask; }

    std::uint8_t  unk30[8];         // 30
    AnimationGraphHolder animationGraphHolder;  // 38
    TESActorBase* objectReference;  // 40
    std::uint8_t  unk48[0x28];      // 48
    ExtraDataList extraList;        // 70
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extra list offset");
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ActorHandle = BSPointerHandle<Actor>;
extern std::uint32_t g_nullHandle219e55c;
void CreateRefHandle(ObjectRefHandle& handle, TESObjectREFR* reference);  // external: 0x17e640
void CreateRefHandle(ActorHandle& handle, Actor* actor);                  // external: 0x17e4b0

class Actor : public TESObjectREFR
{
public:
    void Function2ef830(TESForm* object, bool leftHand);  // external: 0x2ef830
    virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD();
    virtual void Unk_AE(); virtual void Unk_AF(); virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3();
    virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7(); virtual void Unk_B8(); virtual void Unk_B9();
    virtual void Unk_BA(); virtual void Unk_BB(); virtual void Unk_BC(); virtual void Unk_BD(); virtual void Unk_BE(); virtual void Unk_BF();
    virtual void Unk_C0(); virtual void Unk_C1(); virtual void Unk_C2(); virtual void Unk_C3(); virtual void Unk_C4(); virtual void Unk_C5();
    virtual void Unk_C6(); virtual void Unk_C7(); virtual void Unk_C8(); virtual void Unk_C9(); virtual void Unk_CA(); virtual void Unk_CB();
    virtual void Unk_CC(); virtual void Unk_CD(); virtual void Unk_CE(); virtual void Unk_CF(); virtual void Unk_D0();
    virtual void Unk_D1(TESForm* object);  // the call at slot 0x688

    std::uint8_t unk88[0x170];  // 88
    TESRace*     race;          // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "race offset");

// Reads the reference the save form belongs to.
class BGSLoadFormData
{
public:
    Actor* GetActor();  // external: 0x637520
    bool HasChange(std::uint32_t flags) const { return (changeFlags & flags) != 0; }

    std::uint8_t  unk00[0x18];   // 00
    std::uint32_t changeFlags;   // 18
};
class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();       // 00
    virtual std::uint8_t GetVersion();  // 01

    void LoadDataEndian(void* data, std::uint32_t size, std::uint32_t alignment);  // external: 0x637e70
    bool ReadFormID(std::uint32_t& formID);                                       // external: 0x637ab0
    std::uint32_t LoadCount();                                                    // external: 0x637e10
    void LoadString(BSFixedString& text);                                         // external: 0x637d20

    // Reads one plain value in the byte order of the save.
    template <class T>
    void Load(T& value)
    {
        const std::uint32_t size = sizeof(T);
        LoadDataEndian(&value, size, size);
    }
    void Load(NiPoint3& value) { LoadDataEndian(&value, sizeof(NiPoint3), sizeof(float)); }

    std::uint8_t unk08[0x20];  // 08
};
class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
};
static_assert(offsetof(BGSLoadFormBuffer, changeFlags) == 0x40, "change flags offset");

bool LoadActorHandle442b40(BGSLoadFormBuffer* buffer, ActorHandle& handle);      // external: 0x442b40
bool LoadObjectHandle17a940(BGSLoadFormBuffer* buffer, ObjectRefHandle& handle);  // external: 0x17a940
void LoadActiveEffects5bc3e0(BGSLoadFormBuffer* buffer, BSSimpleListActiveEffect* effects);  // external: 0x5bc3e0
void LoadQueuedItems7340e0(QueuedItem** items, std::uint32_t count, BGSLoadFormBuffer* buffer);  // external: 0x7340e0

// Reads a form id and looks the form up as the wanted class.
template <class T>
T* ReadForm(BGSLoadFormBuffer* buffer)
{
    std::uint32_t formID = 0;
    buffer->ReadFormID(formID);
    return TESForm::LookupByID<T>(formID);
}

// Reads a form id into a pointer to that form.
template <class T>
void LoadForm(BGSLoadFormBuffer* buffer, T*& form)
{
    T* const loaded = ReadForm<T>(buffer);
    form = loaded;
}

// The handle of a reference; a reference nobody holds has none.
template <class T>
BSPointerHandle<T> GetHandle(T* reference)
{
    BSPointerHandle<T> handle;
    if (reference && reference->QRefCount() == 0) {
        handle.handle = g_nullHandle219e55c;
    } else {
        CreateRefHandle(handle, reference);
    }
    return handle;
}

// Reads a form id into one handle of an array.
template <class T>
void LoadHandleItem(BGSLoadFormBuffer* buffer, BSPointerHandle<T>& item)
{
    T* const reference = ReadForm<T>(buffer);
    item = GetHandle(reference);
}

// Reads a form id into the handle of that reference.
template <class T>
void LoadHandle(BGSLoadFormBuffer* buffer, BSPointerHandle<T>& handle)
{
    T*            reference = ReadForm<T>(buffer);
    std::uint32_t value;
    if (reference && reference->QRefCount() == 0) {
        value = g_nullHandle219e55c;
    } else {
        BSPointerHandle<T> created;
        CreateRefHandle(created, reference);
        value = created.handle;
    }
    handle.handle = value;
}

// An element that starts out as the empty handle.
struct EmptyActorHandle : public ActorHandle
{
    EmptyActorHandle() { handle = 0; }
};

class CachedValues : public HeapObject
{
public:
    CachedValues();                            // external: 0x738640
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x738a90

    std::uint8_t unk00[0x60];  // 00
};
struct ActorPackage
{
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x6e08a0

    std::uint8_t unk00[0x30];  // 00
};

// A list of references whose first item lives in the head.
struct ReferenceList : public HeapObject
{
    ReferenceList(TESObjectREFR* reference, ReferenceList* following) : item(reference), next(following) {}
    void push_front(TESObjectREFR* reference)
    {
        if (item) {
            ReferenceList* node = new ReferenceList(item, nullptr);
            node->next = next;
            next = node;
        }
        item = reference;
    }

    TESObjectREFR* item;  // 00
    ReferenceList* next;  // 08
};
struct EquippedObject;
using EquippedObjectArray = BSTArray<EquippedObject*>;

class DialogueItem : public HeapObject
{
public:
    DialogueItem();                            // external: 0x5ec460
    ~DialogueItem();                           // external: 0x5ec640
    void LoadGame(BGSLoadFormBuffer* buffer);  // external: 0x5ecb90
    void IncRef() { _InterlockedIncrement(&refCount); }         // the count is shared across threads
    long DecRef() { return _InterlockedDecrement(&refCount); }  // the count is shared across threads

    long         refCount;     // 00
    std::uint8_t unk04[0x44];  // 04
};
static_assert(sizeof(DialogueItem) == 0x48, "DialogueItem size");

class PathingStreamLoadGame
{
public:
    explicit PathingStreamLoadGame(BGSLoadFormBuffer* buffer);  // external: 0x7abae0
    ~PathingStreamLoadGame();                                   // external: 0x7abb00

    std::uint8_t unk00[0x10];  // 00
};
// A place the actor keeps away from for a while.
struct Data208 : public HeapObject
{
    Data208() : expiration(FLT_MAX), reference(nullptr), next(nullptr) {}
    void Read11fe7f0(PathingStreamLoadGame* stream);  // external: 0x11fe7f0
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        PathingStreamLoadGame stream(buffer);
        Read11fe7f0(&stream);
        buffer->LoadDataEndian(&expiration, 4, 4);
        LoadForm(buffer, reference);
    }

    NiPoint3       first;       // 00
    NiPoint3       second;      // 0C
    std::uint8_t   unk18[0xC];  // 18
    float          expiration;  // 24
    TESObjectREFR* reference;   // 28
    Data208*       next;        // 30
};
static_assert(sizeof(Data208) == 0x38, "Data208 size");

struct DetectionEvent : public HeapObject
{
    DetectionEvent()
    {
        actor.handle = 0;
        level = 0;
        position = g_zeroPoint331c458;
        time.value = -FLT_MAX;
        actor.handle = g_nullHandle219e55c;
    }
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        buffer->LoadDataEndian(&level, 4, 4);
        buffer->LoadDataEndian(&position, 12, 4);
        time.LoadGame(buffer);
        LoadHandle(buffer, actor);
    }

    std::uint32_t   level;     // 00
    NiPoint3        position;  // 04
    AITimeStamp     time;      // 10
    ObjectRefHandle actor;     // 14
};
static_assert(sizeof(DetectionEvent) == 0x18, "DetectionEvent size");

struct QueuedDialogueType : public HeapObject
{
    QueuedDialogueType() : type(0), priority(0), topic(nullptr), topicInfo(nullptr) {}
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        buffer->LoadDataEndian(&type, 4, 4);
        buffer->LoadDataEndian(&priority, 4, 4);
        LoadForm(buffer, topic);
        LoadForm(buffer, topicInfo);
    }

    std::uint32_t type;       // 00
    std::uint32_t priority;   // 04
    TESTopic*     topic;      // 08
    TESTopicInfo* topicInfo;  // 10
};

class ActorKnowledge : public HeapObject
{
public:
    ActorKnowledge();                                      // external: 0x7c3a80
    virtual ~ActorKnowledge();                             // 00
    virtual void DeleteThis();                             // 01
    void LoadGame(BGSLoadFormBuffer* buffer);              // external: 0x7c4190
    void AddListener(DetectionListener* listener);         // external: 0x7c42d0
    bool HasListener() const { return (flags & 2) != 0; }
    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared across threads
    void DecRefCount()
    {
        // the count is shared across threads
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    long          refCount;     // 08
    std::uint8_t  unk0C[0x34];  // 0C
    std::uint32_t flags;        // 40
    std::uint32_t unk44;        // 44
};
static_assert(sizeof(ActorKnowledge) == 0x48, "ActorKnowledge size");
struct KnowledgeEntry
{
    std::uint32_t             formID;     // 00
    NiPointer<ActorKnowledge> knowledge;  // 08
};
// Whether an entry belongs after the pivot: the smallest form id comes first.
struct KnowledgeOrder
{
    bool operator()(const KnowledgeEntry& value, const KnowledgeEntry& pivot) const { return value.formID > pivot.formID; }
};
void ResizeKnowledge71fb50(BSTArray<KnowledgeEntry>* entries, std::uint32_t count);                                                    // external: 0x71fb50
void SwapItemsce0f40(void* first, void* second, void* buffer, std::uint32_t size);                                                     // external: 0xce0f40

struct LipSynchAnim
{
    std::uint8_t unk00[0xC];  // 00
    // volatile: the state word is changed by the locked compare-exchange of the merged release function 0x246fe0
    volatile std::uint32_t flags;  // 0C
    bool IsWaiting() const
    {
        std::uint32_t state = flags & 0x70000000;
        return state == 0x10000000 || state == 0x20000000;
    }
};
void ReleaseLipSynchAnim246fe0(LipSynchAnim* anim);  // external: 0x246fe0

struct AnimationSetEntry
{
    std::uint8_t unk00[0x20];  // 00
};
class AIProcess;
class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& spinLock);  // external: 0x199fa0
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

class ActionInput
{
public:
    ActionInput(std::uint32_t priority, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target);  // external: 0x1f3a20
    virtual ~ActionInput();  // 00, external: 0x1f3900

    TESObjectREFR* source;    // 08
    TESObjectREFR* target;    // 10
    BGSAction*     action;    // 18
    std::uint32_t  priority;  // 20
    std::uint32_t  unk24;     // 24
};
struct ActionOutput
{
    ActionOutput();  // external: 0x23fea0

    BSFixedString      animEvent;        // 00
    BSFixedString      targetAnimEvent;  // 08
    std::int32_t       result;           // 10
    std::uint32_t      unk14;            // 14
    TESIdleForm*       sequence;         // 18
    const TESIdleForm* animObjIdle;      // 20
    std::uint32_t      sequenceIndex;    // 28
    std::uint32_t      unk2C;            // 2C
};
class BGSActionData : public ActionInput, public ActionOutput
{
public:
    BGSActionData(std::uint32_t priority, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        ActionInput(priority, source, action, target),
        flags(0)
    {}
    ~BGSActionData() override {}  // 00

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
class TESActionData : public BGSActionData
{
public:
    TESActionData(std::uint32_t priority, TESObjectREFR* source, BGSAction* action, TESObjectREFR* target) :
        BGSActionData(priority, source, action, target)
    {}
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");
BGSAction* GetDefaultAction154440(std::uint32_t index);  // external: 0x154440

// A counted reference as the callback below stores it.
class ActionReference
{
public:
    explicit ActionReference(TESObjectREFR* const& reference) : ptr(reference)
    {
        TESObjectREFR* const held = reference;
        if (held) {
            held->IncRefCount();
        }
        ptr = held;
    }
    ~ActionReference()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    TESObjectREFR* ptr;  // 00
};
// Runs a stored action once the animation set is loaded.
class ActionSetCallback : public IAnimationSetCallbackFunctor
{
public:
    ActionSetCallback(AIProcess* owner, const TESActionData& action, AnimationSetEntry* animationSets, const std::uint32_t& index, bool* done) :
        process(owner), source(action.source), target(action.target), animEvent(action.animEvent), targetAnimEvent(action.targetAnimEvent),
        idle(action.animObjIdle), entry(&animationSets[3]), actionIndex(index), finished(done)
    {}
    ~ActionSetCallback() override;
    void Unk_01() override;

    AIProcess*         process;          // 10
    ActionReference    source;           // 18
    ActionReference    target;           // 20
    BSFixedString      animEvent;        // 28
    BSFixedString      targetAnimEvent;  // 30
    const TESIdleForm* idle;             // 38
    AnimationSetEntry* entry;            // 40
    std::uint32_t      actionIndex;      // 48
    bool*              finished;         // 50
};
static_assert(sizeof(ActionSetCallback) == 0x58, "ActionSetCallback size");
// Sends an event to the actor once the animation set is loaded.
class EventSetCallback : public IAnimationSetCallbackFunctor
{
public:
    EventSetCallback(Actor* target, const BSFixedString& event) : actor(target), animEvent(event) {}
    ~EventSetCallback() override;
    void Unk_01() override;

    Actor*        actor;      // 10
    BSFixedString animEvent;  // 18
};
static_assert(sizeof(EventSetCallback) == 0x20, "EventSetCallback size");
class WeaponAnimationLoadedCallback : public IAnimationSetCallbackFunctor
{
public:
    WeaponAnimationLoadedCallback(AIProcess* process, Actor* actor, AnimationSetEntry* entry);  // external: 0x734270
    ~WeaponAnimationLoadedCallback() override;
    void Unk_01() override;

    void* unk10[3];  // 10
};
static_assert(sizeof(WeaponAnimationLoadedCallback) == 0x28, "WeaponAnimationLoadedCallback size");

void LoadAnimationSet7dac80(BGSLoadFormBuffer* buffer, std::uint32_t index, IAnimationSetCallbackFunctor* callback, BSSpinLock* lock, AnimationSetEntry* entry, bool unknown);  // external: 0x7dac80
void LoadAnimationSet7dada0(BGSLoadFormBuffer* buffer, std::uint32_t index, void (*callback)(), AIProcess* process, BSSpinLock* lock, AnimationSetEntry* entry, bool unknown);  // external: 0x7dada0
void AnimationSetLoaded72bae0();  // external: 0x72bae0

struct ReanimateData
{
    void LoadGame(BGSLoadFormBuffer* buffer)
    {
        LoadHandle(buffer, caster);
        LoadForm(buffer, spell);
    }

    ActorHandle caster;  // 0
    MagicItem*  spell;   // 8
};
using AITimeStampPair = AITimer;

class BGSSaveLoadGame
{
public:
    void Function617dd0(std::uint32_t kind, BGSLoadFormBuffer* buffer, bool unknown);  // external: 0x617dd0
};
extern BGSSaveLoadGame* gBGSSaveLoadGame;
extern float            g_essentialDownTime20a9aa0;
extern float            g_deltaTime3275608;

struct MiddleLowProcessData
{
    float hourPackageEvaluated;  // 000
};

struct MiddleHighProcessData
{
    void Function7338f0();  // external: 0x7338f0

    std::uint8_t pad000[0x58];  // 000
    ActorPackage runOncePackage;  // 058
    BSTArray<EmptyActorHandle> deadDetectList;  // 088
    std::uint8_t pad0A0[0x34];  // 0A0
    NiPoint3 furniturePathPoint;  // 0D4
    NiPoint3 lastSeenPosition;  // 0E0
    ActorHandle bleedoutAttacker;  // 0EC
    std::uint32_t wardState;  // 0F0
    std::uint8_t pad0F4[0x94];  // 0F4
    QueuedItem* itemstoEquipUnequip;  // 188
    std::uint8_t pad190[0x10];  // 190
    BSSimpleListActiveEffect* activeEffects;  // 1A0
    std::uint8_t pad1A8[0x10];  // 1A8
    BSTArray<AnimationSetEntry> animationSets;  // 1B8
    std::uint8_t pad1D0[0x18];  // 1D0
    BSSpinLock animationSetLock;  // 1E8
    BSTSmartPointer<IAnimationSetCallbackFunctor> weaponSetCallback;  // 1F0
    std::uint8_t pad1F8[0x8];  // 1F8
    std::uint32_t unk200;  // 200
    std::uint8_t pad204[0x4];  // 204
    ObjectRefHandle occupiedFurniture;  // 208
    std::uint8_t pad20C[0x4];  // 20C
    TESIdleForm* unk210;  // 210
    ActorHandle commandingActor;  // 218
    std::uint8_t pad21C[0x4];  // 21C
    InventoryEntryData* leftHand;  // 220
    TESIdleForm* furnitureIdle;  // 228
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk230;  // 230
    std::uint8_t pad238[0x8];  // 238
    MagicItem* currentPackageSpell;  // 240
    std::uint8_t pad248[0x18];  // 248
    InventoryEntryData* rightHand;  // 260
    InventoryEntryData* bothHands;  // 268
    std::uint8_t pad270[0x10];  // 270
    TESIdleForm* lastIdlePlayed;  // 280
    std::uint8_t pad288[0x8];  // 288
    std::uint32_t unk290;  // 290
    std::uint32_t currentFurnitureSubgraphID;  // 294
    float unk298;  // 298
    float unk29C;  // 29C
    float unk2A0;  // 2A0
    float unk2A4;  // 2A4
    std::uint8_t pad2A8[0x8];  // 2A8
    float unk2B0;  // 2B0
    float bleedoutRate;  // 2B4
    float unk2B8;  // 2B8
    float maximumWardPower;  // 2BC
    float unk2C0;  // 2C0
    std::uint8_t pad2C4[0x4];  // 2C4
    float alphaMult;  // 2C8
    float scriptRefractPower;  // 2CC
    std::uint8_t pad2D0[0x10];  // 2D0
    std::uint32_t unk2E0;  // 2E0
    std::uint32_t reservationSlot;  // 2E4
    std::uint32_t currentFurnitureMarkerID;  // 2E8
    std::uint8_t pad2EC[0xC];  // 2EC
    std::uint32_t unk2F8;  // 2F8
    std::uint8_t pad2FC[0x4];  // 2FC
    std::uint32_t unk300;  // 300
    std::uint8_t pad304[0x4];  // 304
    std::uint16_t unk308;  // 308
    std::uint8_t pad30A[0x6];  // 30A
    bool unk310;  // 310
    std::uint8_t update3DModel;  // 311
    bool unk312;  // 312
    bool unk313;  // 313
    bool unk314;  // 314
    bool unk315;  // 315
    std::uint8_t pad316[0x5];  // 316
    bool pickPocketed;  // 31B
    bool summonedCreature;  // 31C
    std::uint8_t pad31D[0x1];  // 31D
    bool unk31E;  // 31E
    bool unk31F;  // 31F
    bool unk320;  // 320
    bool unk321;  // 321
    bool beenAttacked;  // 322
    std::uint8_t pad323[0x1];  // 323
    bool doNoDamage;  // 324
    bool soulTrapped;  // 325
    std::uint8_t pad326[0x1];  // 326
    bool unk327;  // 327
    std::uint8_t pad328[0x1];  // 328
    bool preventCombat;  // 329
    bool unk32A;  // 32A
    bool isFleeing;  // 32B
    std::uint8_t pad32C[0x1];  // 32C
    bool hostileGuard;  // 32D
    bool unk32E;  // 32E
    bool unk32F;  // 32F
    bool unk330;  // 330
    std::uint8_t pad331[0x1];  // 331
    bool inDeferredKill;  // 332
    std::uint8_t pad333[0x5];  // 333
};
static_assert(sizeof(MiddleHighProcessData) == 0x338, "MiddleHighProcessData size");

struct HighProcessData
{
    std::uint32_t voiceState;  // 000
    std::uint8_t pad004[0x4];  // 004
    TESShout* currentShout;  // 008
    std::uint32_t currentShoutVariation;  // 010
    float voiceTimeElapsed;  // 014
    float voiceRecoveryTime;  // 018
    float healthRegenDelay;  // 01C
    float staminaRegenDelay;  // 020
    float magickaRegenDelay;  // 024
    std::uint8_t pad028[0xB0];  // 028
    ObjectRefHandle lastExtDoorActivated;  // 0D8
    std::uint8_t pad0DC[0x4];  // 0DC
    ReanimateData reanimateData;  // 0E0
    std::uint8_t pad0F0[0x40];  // 0F0
    std::uint32_t fadeState;  // 130
    float fadeAlpha;  // 134
    TESObjectREFR* fadeTrigger;  // 138
    ObjectRefHandle headTrackTarget[6];  // 140
    bool headTracked[6];  // 158
    std::uint8_t pad15E[0x2];  // 15E
    float headTrackTargetTimer;  // 160
    std::uint8_t pad164[0x14];  // 164
    ObjectRefHandle lastTarget;  // 178
    ObjectRefHandle pathLookAtTarget;  // 17C
    std::uint8_t pad180[0x60];  // 180
    float unk1E0;  // 1E0
    std::uint8_t pad1E4[0x10];  // 1E4
    AITimeStamp bumpTimer;  // 1F4
    AITimeStamp unk1F8;  // 1F8
    std::uint32_t bumpedState;  // 1FC
    float takeBackTimer;  // 200
    std::uint8_t pad204[0x4];  // 204
    Data208* unk208;  // 208
    float avoidWaitTimer;  // 210
    std::uint8_t pad214[0xC];  // 214
    BSTArray<KnowledgeEntry> knowledgeArray;  // 220
    std::uint8_t pad238[0x8];  // 238
    BSTArray<QueuedDialogueType*> queueofGreetings;  // 240
    NiPointer<BGSAttackData> attackData;  // 258
    std::uint8_t pad260[0x10];  // 260
    TESTopicInfo* unk270;  // 270
    std::uint8_t pad278[0x18];  // 278
    float unk290;  // 290
    float unk294;  // 294
    float unk298;  // 298
    float clearTalkToListTimer;  // 29C
    float maxAlpha;  // 2A0
    float unk2A4;  // 2A4
    float unk2A8;  // 2A8
    float unk2AC;  // 2AC
    float checkToTalkTimer;  // 2B0
    std::uint32_t unk2B4;  // 2B4
    std::uint8_t pad2B8[0x8];  // 2B8
    float unk2C0;  // 2C0
    float unk2C4;  // 2C4
    float unk2C8;  // 2C8
    float unk2CC;  // 2CC
    std::uint8_t pad2D0[0xA];  // 2D0
    std::uint16_t unk2DA;  // 2DA
    NiPoint3 leftWeaponLastPos;  // 2DC
    NiPoint3 rightWeaponLastPos;  // 2E8
    ObjectRefHandle greetActor;  // 2F4
    float soundDelay;  // 2F8
    std::uint8_t pad2FC[0x18];  // 2FC
    float greetingTimer;  // 314
    float exclusiveTimer;  // 318
    float idleTimer;  // 31C
    float detectGreetTimer;  // 320
    float breathTimer;  // 324
    float voiceTimer;  // 328
    float dyingTimer;  // 32C
    std::uint8_t pad330[0x10];  // 330
    float awarePlayerTimer;  // 340
    std::uint8_t pad344[0x4];  // 344
    TESIdleForm* currentProcessIdle;  // 348
    ObjectRefHandle idleTarget;  // 350
    std::uint8_t pad354[0x4];  // 354
    TESPackage* unk358;  // 358
    BSTSmartPointer<DialogueItem> greetTopic;  // 360
    float unk368;  // 368
    ActorHandle unk36C;  // 36C
    std::uint8_t pad370[0x8];  // 370
    float unk378;  // 378
    std::uint8_t pad37C[0x14];  // 37C
    std::uint32_t numberGuardsPursuing;  // 390
    float reEquipArmorTimer;  // 394
    std::uint8_t pad398[0x8];  // 398
    float detectionModifier;  // 3A0
    float detectionModifierTimer;  // 3A4
    float lightLevel;  // 3A8
    std::uint8_t pad3AC[0x4];  // 3AC
    AITimeStamp unk3B0;  // 3B0
    std::uint8_t pad3B4[0x4];  // 3B4
    LipSynchAnim* lipSynchAnim;  // 3B8
    float unk3C0;  // 3C0
    std::uint8_t pad3C4[0xC];  // 3C4
    std::uint32_t unk3D0;  // 3D0
    std::uint8_t pad3D4[0x4];  // 3D4
    DetectionEvent* actorsGeneratedDetectionEvent;  // 3D8
    DetectionListener* detectionListener;  // 3E0
    AITimeStampPair unk3E8;  // 3E8
    std::uint8_t pad3F0[0x8];  // 3F0
    std::uint16_t unk3F8;  // 3F8
    std::uint16_t unk3FA;  // 3FA
    std::uint8_t pad3FC[0x34];  // 3FC
    BSTSmartPointer<IAnimationSetCallbackFunctor> unk430;  // 430
    std::uint8_t pad438[0x10];  // 438
    std::uint16_t unk448;  // 448
    std::uint16_t unk44A;  // 44A
    std::uint16_t unk44C;  // 44C
    bool unk44E;  // 44E
    bool unk44F;  // 44F
    bool unk450;  // 450
    bool unk451;  // 451
    std::uint8_t pad452[0x2];  // 452
    bool greetingPlayer;  // 454
    bool unk455;  // 455
    std::uint8_t pad456[0x1];  // 456
    bool detectAlert;  // 457
    std::uint8_t pad458[0x1];  // 458
    bool inCommandState;  // 459
    bool unk45A;  // 45A
    bool unk45B;  // 45B
    bool unk45C;  // 45C
    bool unk45D;  // 45D
    std::uint8_t pad45E[0x1];  // 45E
    bool isDualCasting;  // 45F
    bool getPlantedExplosive;  // 460
    bool approachingAutoTeleportDoor;  // 461
    bool arrested;  // 462
    bool unk463;  // 463
    bool unk464;  // 464
    bool unk465;  // 465
    bool unk466;  // 466
    bool unk467;  // 467
    std::uint8_t pad468[0x1];  // 468
    bool unk469;  // 469
    bool unk46A;  // 46A
    bool deathDialogue;  // 46B
    bool fistsDrawn;  // 46C
    bool unk46D;  // 46D
    bool unk46E;  // 46E
    bool allowRotation;  // 46F
    bool doorActivated;  // 470
    bool unk471;  // 471
    bool aggroRadiusStarted;  // 472
    std::uint8_t pad473[0x5];  // 473
};
static_assert(sizeof(HighProcessData) == 0x478, "HighProcessData size");

class AIProcess
{
public:
    // Reads the state of the process back from a saved game.
    void LoadGame(Actor& actor, BGSLoadFormBuffer* buffer);  // compared: 0x6f9370
    void AddEquippedObject6eb1a0(TESForm* object, BGSEquipSlot* slot);  // external: 0x6eb1a0
    bool SetEquippedHandItemEntry(InventoryEntryData* entry, bool inLeftHand);  // external: 0x720ba0
    void Function720740(InventoryEntryData* entry, bool leftHand, void* biped);  // external: 0x720740
    void Function720cd0(InventoryEntryData* entry);  // external: 0x720cd0
    bool SetupSpecialIdle(Actor* actor, std::uint32_t action, TESIdleForm* idle, bool checkConditions, bool skipStop, TESObjectREFR* idleTarget);  // external: 0x6f0a20

    bool IsLipSynching() const
    {
        return high && high->lipSynchAnim && high->lipSynchAnim->IsWaiting();
    }
    void StopLipSynch(Actor* actor)
    {
        if (high) {
            if (high->lipSynchAnim && actor) {
                TESRace* race = actor->race;
                if (!race->HasFaceGenHead()) {
                    high->unk3C0 += g_deltaTime3275608;
                    for (std::uint32_t i = race->phonemeTargets.count; i > 0; --i) {
                        BSFixedString name(race->phonemeTargets[i - 1]);
                        actor->animationGraphHolder.SetGraphVariableFloat5535a0(name, 0.0f);
                    }
                }
            }
            if (high->lipSynchAnim) {
                LipSynchAnim* anim = high->lipSynchAnim;
                high->lipSynchAnim = nullptr;
                ReleaseLipSynchAnim246fe0(anim);
            }
        }
    }
    // The handle of the idle's target, or the empty handle without a high process.
    ObjectRefHandle GetIdleTarget() const
    {
        return high ? high->idleTarget : reinterpret_cast<const ObjectRefHandle&>(g_nullHandle219e55c);
    }

    MiddleLowProcessData* middleLow;  // 000
    MiddleHighProcessData* middleHigh;  // 008
    HighProcessData* high;  // 010
    ActorPackage currentPackage;  // 018
    float hourLastProcessed;  // 048
    float dateLastProcessed;  // 04C
    CachedValues* cachedValues;  // 050
    std::uint32_t numberItemsActivate;  // 058
    std::uint8_t pad05C[0x14];  // 05C
    ReferenceList genericLocations;  // 070
    std::uint8_t pad080[0x10];  // 080
    float essentialDownTimer;  // 090
    float deathTime;  // 094
    float trackedDamage;  // 098
    std::uint8_t pad09C[0x4];  // 09C
    EquippedObjectArray equippedForms;  // 0A0
    std::uint8_t pad0B8[0x38];  // 0B8
    TESForm* equippedObjects[2];  // 0F0
    TESBoundObject* unk100;  // 100
    AITimer unk108;  // 108
    std::uint8_t pad110[0x10];  // 110
    BGSListForm* unk120;  // 120
    TESTopic* unk128;  // 128
    std::uint8_t pad130[0x4];  // 130
    std::uint16_t unk134;  // 134
    std::uint8_t lowProcessFlags;  // 136
    std::uint8_t pad137[0x1];  // 137
    bool skippedTimeStampForPathing;  // 138
    bool ignoringCombat;  // 139
    std::uint8_t pad13A[0x6];  // 13A
};
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

// Exchanges two entries.
inline void SwapKnowledge(KnowledgeEntry& first, KnowledgeEntry& second)
{
    alignas(8) std::uint8_t buffer[sizeof(KnowledgeEntry)];
    SwapItemsce0f40(&first, &second, buffer, sizeof(KnowledgeEntry));
}

// Splits the range around its first entry and returns where that entry ends up.
template <class Order>
std::uint32_t PartitionKnowledge(BSTArray<KnowledgeEntry>& entries, Order&& isAfter, std::uint32_t first, std::uint32_t last)
{
    std::uint32_t         low = first;
    std::uint32_t         high = last;
    const KnowledgeEntry& pivot = entries[first];
    while (low < high) {
        while (low < high && isAfter(entries[high], pivot)) {
            --high;
        }
        while (low < high && !isAfter(entries[low], pivot)) {
            ++low;
        }
        if (low < high) {
            SwapKnowledge(entries[low], entries[high]);
        }
    }
    SwapKnowledge(entries[first], entries[high]);
    return high;
}

// Orders the entries from first to last by form id.
template <class Order>
void SortKnowledge71a980(BSTArray<KnowledgeEntry>& entries, Order&& order, std::uint32_t first, std::uint32_t last)
{
    if (first < last) {
        const std::uint32_t middle = PartitionKnowledge(entries, std::forward<Order>(order), first, last);
        if (middle > 0) {
            SortKnowledge71a980(entries, order, first, middle - 1);
        }
        if (middle < entries.count - 1) {
            SortKnowledge71a980(entries, order, middle + 1, last);
        }
    }
}

inline void SortKnowledge(BSTArray<KnowledgeEntry>& entries)
{
    if (entries.count > 1) {
        SortKnowledge71a980(entries, KnowledgeOrder(), 0, entries.count - 1);
    }
}
