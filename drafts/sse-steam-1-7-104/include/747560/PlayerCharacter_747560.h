// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; merged units of this project).
// Code origin: original reconstruction from the pinned image listing; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, NiAVObject, NiNode, BSFadeNode, NiRefObject, NiObject, TESForm, FixedStrings, BSFixedString: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// BipedAnim, BipedAnim::BipedAnim, BipedAnim::~BipedAnim, BipedAnim::DecRef, BipedAnim::operator new: CRASHLOGGER_PDB(59818@2026.10.24); partial view
// AutoMemContext, MemoryManager, MemoryManager::Instance: as the merged bscore/AutoMemContext.h and bscore/MemoryManager.h declare them
// IAnimationGraphManagerHolder, BSAnimationGraphManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// PlayerFlags, PlayerFlags::isInThirdPersonMode, PlayerFlags::unk2_7: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as PlayerCharacter_73f670.h declares them
// g_defaultColor418, g_defaultColor430, g_firstPersonSkeletonPath, g_missingFormat, g_firstPersonSkeleton3244aa8, g_playerCamera31a5478, g_identityRotation20ced98: GUESS(low); globals named by the reference positions in the listing
// Function names with an RVA comment are callees declared only; parameter and member names: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFadeNode;
class NiNode;
class PlayerCharacter;
class BSAnimationGraphManager;
class BipedAnim;
class bhkCharacterController;
class ControllerObject;
class ActorProcess;
class PlayerCamera;
struct PlayerFlags;

// A pooled string.
class BSFixedString
{
public:
    const char* _data;  // 00
};
static_assert(sizeof(BSFixedString) == 8, "BSFixedString size");

// The shared table of names; only the members this unit looks up are named.
class FixedStrings
{
public:
    static FixedStrings* GetSingleton();  // callee at 0x1544f0

    BSFixedString unk0;     // 000
    BSFixedString unk8;     // 008
    std::uint8_t  gap010[0x1E0 - 0x10];  // 010
    BSFixedString unk1E0;   // 1E0
};
static_assert(offsetof(FixedStrings, unk8) == 0x8, "FixedStrings::unk8 offset");
static_assert(offsetof(FixedStrings, unk1E0) == 0x1E0, "FixedStrings::unk1E0 offset");

struct NiPoint3
{
    float x;
    float y;
    float z;
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

struct NiMatrix3
{
    float entry[3][3];
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

struct NiTransform
{
    NiMatrix3 rotate;     // 00
    NiPoint3  translate;  // 24
    float     scale;      // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01
    void IncRefCount()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&_refCount));
    }
    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&_refCount)) == 0) {
            DeleteThis();
        }
    }
    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(NiRefObject) == 0x10, "NiRefObject size");

template <class T>
class NiPointer
{
public:
    NiPointer() : _ptr(nullptr) {}
    NiPointer(const NiPointer& a_rhs) : _ptr(a_rhs._ptr)
    {
        if (_ptr) {
            _ptr->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }
    NiPointer& operator=(const NiPointer& a_rhs) { return *this = a_rhs._ptr; }
    NiPointer& operator=(T* a_rhs)
    {
        if (_ptr != a_rhs) {
            T* old = _ptr;
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            _ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    operator T*() const { return _ptr; }
    T* get() const { return _ptr; }
    T* operator->() const { return _ptr; }
    T* _ptr;
};

class NiObject : public NiRefObject
{
public:
    virtual void* GetRTTI() const;                 // 02
    virtual NiNode* AsNode();                      // 03
    virtual void* AsSwitchNode();                  // 04
    virtual BSFadeNode* AsFadeNode();              // 05
    virtual void* AsMultiBoundNode();              // 06
    virtual void* AsGeometry();                    // 07
    virtual void* AsTriStrips();                   // 08
    virtual void* AsTriShape();                    // 09
    virtual void* AsSegmentedTriShape();           // 0A
    virtual void* AsSubIndexTriShape();            // 0B
    virtual void* AsDynamicTriShape();             // 0C
    virtual void* AsNiGeometry();                  // 0D
    virtual void* AsNiTriBasedGeom();              // 0E
    virtual void* AsNiTriShape();                  // 0F
    virtual void* AsParticlesGeom();               // 10
    virtual void* AsLinesGeom();                   // 11
    virtual void* AsBhkNiCollisionObject();        // 12
    virtual void* AsBhkBlendCollisionObject();     // 13
    virtual void* AsBhkAttachmentCollisionObject(); // 14
    virtual void* AsBhkRigidBody();                // 15
    virtual void* AsBhkLimitedHingeConstraint();   // 16
    virtual NiObject* CreateClone(void* a_cloning); // 17
    virtual void LoadBinary(void* a_stream);       // 18
    virtual void LinkObject(void* a_stream);       // 19
    virtual bool RegisterStreamables(void* a_stream); // 1A
    virtual void SaveBinary(void* a_stream);       // 1B
    virtual bool IsEqual(NiObject* a_object);      // 1C
    virtual void ProcessClone(void* a_cloning);    // 1D
    virtual void PostLinkObject(void* a_stream);   // 1E
    virtual bool StreamCanSkip();                  // 1F
    virtual void* GetStreamableRTTI() const;       // 20
    virtual std::uint32_t GetBlockAllocationSize() const; // 21
    virtual void* GetGroup() const;                // 22
    virtual void SetGroup(void* a_group);          // 23
    virtual void* AsNiControllerManager();         // 24
};

class NiObjectNET : public NiObject
{
public:
    BSFixedString name;           // 10
    void*         controllers;    // 18
    void**        extra;          // 20
    std::uint16_t extraDataSize;  // 28
    std::uint16_t maxSize;        // 2A
    std::uint32_t unk2C;          // 2C
};
static_assert(sizeof(NiObjectNET) == 0x30, "NiObjectNET size");

struct NiUpdateData
{
    float         time;   // 00
    std::uint32_t flags;  // 04
};
static_assert(sizeof(NiUpdateData) == 8, "NiUpdateData size");

class NiAVObject : public NiObjectNET
{
public:
    virtual void UpdateControllers(NiUpdateData& a_data);              // 25
    virtual void PerformOp(void* a_func);                              // 26
    virtual void AttachProperty(void* a_property);                     // 27
    virtual void SetMaterialNeedsUpdate(bool a_needsUpdate);           // 28
    virtual void SetDefaultMaterialNeedsUpdateFlag(bool a_flag);       // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
    virtual void SetSelectiveUpdateFlags(bool& a_selective, bool a_transforms, bool& a_rigid); // 2B
    virtual void UpdateDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2); // 2C
    virtual void UpdateSelectedDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2); // 2D
    virtual void UpdateRigidDownwardPass(NiUpdateData& a_data, std::uint32_t a_arg2); // 2E
    virtual void UpdateWorldBound();                                   // 2F
    virtual void UpdateWorldData(NiUpdateData* a_data);                // 30
    virtual void UpdateTransformAndBounds(NiUpdateData& a_data);       // 31
    virtual void PreAttachUpdate(NiNode* a_parent, NiUpdateData& a_data); // 32
    virtual void PostAttachUpdate();                                   // 33
    virtual void OnVisible(void* a_process);                           // 34



    void UpdateObjectUpwards(NiUpdateData& a_data);  // callee at 0xee0930

    NiNode*       parent;                   // 30
    std::uint32_t parentIndex;              // 38
    std::uint32_t unk03C;                   // 3C
    void*         collisionObject;          // 40
    NiTransform   local;                    // 48
    NiTransform   world;                    // 7C
    NiTransform   previousWorld;            // B0
    std::uint8_t  worldBound[0x10];         // E4
    std::uint32_t flags;                    // F4
    void*         userData;                 // F8
    float         fadeAmount;               // 100
    std::uint32_t lastUpdatedFrameCounter;  // 104
    std::uint8_t  unk108;                   // 108
    std::uint8_t  unk109;                   // 109
    std::uint8_t  gap10A[6];                // 10A
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");
static_assert(offsetof(NiAVObject, flags) == 0xF4, "NiAVObject::flags offset");
static_assert(sizeof(NiAVObject) == 0x110, "NiAVObject size");

class NiNode : public NiAVObject
{
public:
    virtual void AttachChild(NiAVObject* a_child, bool a_firstAvail);  // 35
    virtual void InsertChildAt(std::uint32_t a_idx, NiAVObject* a_child); // 36
    virtual void DetachChild1(NiAVObject* a_child, NiPointer<NiAVObject>& a_out); // 37
    virtual void DetachChild2(NiAVObject* a_child);                    // 38
    virtual void DetachChildAt1(std::uint32_t a_idx, NiPointer<NiAVObject>& a_out); // 39
    virtual void DetachChildAt2(std::uint32_t a_idx);                  // 3A
    virtual void SetAt1(std::uint32_t a_idx, NiAVObject* a_child, NiPointer<NiAVObject>& a_out); // 3B
    virtual void SetAt2(std::uint32_t a_idx, NiAVObject* a_child);     // 3C
    virtual void UpdateUpwardPass(NiUpdateData& a_data);               // 3D

    void Function14e7f80(NiNode* a_node);  // callee at 0x14e7f80

    std::uint64_t unk110;        // 110
    NiAVObject**  children;      // 118
    std::uint16_t childrenCapacity; // 120
    std::uint16_t childrenFreeIdx;  // 122
    std::uint16_t childrenSize;     // 124
    std::uint16_t childrenGrowthSize; // 126
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

class BSFadeNode : public NiNode
{
public:
    float        unk128;  // 128
    float        unk12C;  // 12C
    float        unk130;  // 130
    std::uint8_t gap134[0x1F];  // 134
    std::uint8_t fadeKind : 4;  // 153
    std::uint8_t upperBits : 4; // 153
    std::uint8_t unk154;        // 154
    std::uint8_t gap155[3];     // 155
};
static_assert(offsetof(BSFadeNode, unk130) == 0x130, "BSFadeNode::unk130 offset");
static_assert(offsetof(BSFadeNode, unk154) == 0x154, "BSFadeNode::unk154 offset");
static_assert(sizeof(BSFadeNode) == 0x158, "BSFadeNode size");

class TESForm
{
public:
    std::uint8_t  gap000[0x14];  // 000
    std::uint32_t unk14;         // 014
};
static_assert(offsetof(TESForm, unk14) == 0x14, "TESForm::unk14 offset");

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_index);  // callee at 0x154440
};

// The manager object and the word that tracks its one-time setup.
class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);  // callee at 0xcde810
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);  // callee at 0xcde250
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;
inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

extern __declspec(thread) std::uint32_t g_memoryContextTls;
class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContextTls) { g_memoryContextTls = a_context; }
    ~AutoMemContext() { g_memoryContextTls = _saved; }
private:
    std::uint32_t _saved;
};



class BSAnimationGraphManager
{
public:
    virtual ~BSAnimationGraphManager();  // 00
    long DecRef()
    {
        return _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
    }
    std::uint32_t refCount;          // 08
    std::uint32_t unk0C;             // 0C
    std::uint8_t  gap010[0x50 - 0x10]; // 10
    std::uint32_t unk50;             // 50
    std::uint8_t  gap054[0xB0 - 0x54]; // 54
    std::uint32_t unkB0;             // B0
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 8, "BSAnimationGraphManager::refCount offset");
static_assert(offsetof(BSAnimationGraphManager, unk50) == 0x50, "BSAnimationGraphManager::unk50 offset");
static_assert(offsetof(BSAnimationGraphManager, unkB0) == 0xB0, "BSAnimationGraphManager::unkB0 offset");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() : ptr(nullptr) {}
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held && held->DecRef() == 0) {
            delete held;
        }
    }
    BSTSmartPointer& operator=(T* a_rhs)
    {
        T* old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRef();
            }
            ptr = a_rhs;
            if (old && old->DecRef() == 0) {
                delete old;
            }
        }
        return *this;
    }


    T* ptr;
};

class BipedAnim
{
public:
    BipedAnim(PlayerCharacter* a_ref, NiNode* a_node);  // callee at 0x217c10
    ~BipedAnim();                                       // callee at 0x217d30
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    void IncRef()
    {
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }
    std::uint32_t DecRef()
    {
        return static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
    }
    std::uint32_t refCount;  // 0000
    NiNode*       root;      // 0008
    std::uint8_t  gap010[0x2778 - 0x10];  // 0010
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01();                    // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

struct PlayerFlags
{
    union
    {
        struct
        {
            std::uint8_t general;   // 0
            std::uint8_t unk01;     // 1
            std::uint8_t movement;  // 2
            std::uint8_t flags3;    // 3
            std::uint8_t flags4;    // 4
            std::uint8_t flags5;    // 5
        };
        struct
        {
            bool travelUseDoor : 1;
            bool fastTraveling : 1;
            bool overAutoAimTarget : 1;
            bool showQuestItems : 1;
            bool unk0_4 : 1;
            bool hasQueuedEquipAnim : 1;
            bool escaping : 1;
            bool forceQuestTargetRepath : 1;

            bool unk1_0 : 1;
            bool unk1_1 : 1;
            bool sleeping : 1;
            bool unk1_3 : 1;
            bool unk1_4 : 1;
            bool unk1_5 : 1;
            bool greetingPlayer : 1;
            bool unk1_7 : 1;

            bool unk2_0 : 1;
            bool aiControlledToPos : 1;
            bool aiControlledFromPos : 1;
            bool aiControlledPackage : 1;
            bool returnToLastKnownGoodPosition : 1;
            bool isBeingChased : 1;
            bool unk2_6 : 1;
            bool unk2_7 : 1;

            bool isInThirdPersonMode : 1;
            bool unk3_1 : 1;
            bool unk3_2 : 1;
            bool unk3_3 : 1;
            bool target3DDistant : 1;
            bool isInCombat : 1;
            bool attemptedYieldInCurrentCombat : 1;
            bool unk3_7 : 1;

            bool isLoading : 1;
            bool shouldUpdateCrosshair : 1;
            bool unk4_2 : 1;
            bool healthTutorialShown : 1;
            bool magickaTutorialShown : 1;
            bool staminaTutorialShown : 1;
            bool goToJailQueued : 1;
            bool unk4_7 : 1;

            bool isSprinting : 1;
            bool isSungazing : 1;
            bool dragonRideTargetLocked : 1;
            bool everModded : 1;
            bool servingJailTime : 1;
        };
    };
};
static_assert(sizeof(PlayerFlags) == 6, "PlayerFlags size");

class ActorProcess
{
public:
    void Function724640();  // callee at 0x724640
};

class ControllerObject
{
public:
    virtual ~ControllerObject();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void FunctionSlot35(NiAVObject* a_node, bool a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, bool a_arg5);  // 35
};

class bhkCharacterController
{
public:
    virtual ~bhkCharacterController();  // 00
    virtual void Slot01();              // 01
    virtual void Slot02();              // 02
    virtual void Slot03();              // 03
    virtual void Slot04();              // 04
    virtual void Slot05();              // 05
    virtual void Slot06();              // 06
    virtual void Slot07();              // 07
    virtual void GetCollisionFilterInfo(std::uint32_t* a_out);  // 08
    virtual void Slot09();              // 09
    virtual void Slot0A();              // 0A
    virtual void Slot0B();              // 0B
    virtual void Slot0C();              // 0C
    virtual void Slot0D();              // 0D
    virtual void Slot0E();              // 0E
    virtual ControllerObject* GetControllerObject();  // 0F
    void Function1064610(std::uint32_t a_value);  // callee at 0x1064610
    std::uint8_t  gap08[0x2A4 - 0x08];  // 08
    std::uint32_t unk2A4;               // 2A4
};
static_assert(offsetof(bhkCharacterController, unk2A4) == 0x2A4, "bhkCharacterController::unk2A4 offset");

class PlayerCamera
{
};

class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();  // 00
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04();
    virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10();
    virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14();
    virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C();
    virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20();
    virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28();
    virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C();
    virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void Slot35(); virtual void Slot36(); virtual void Slot37(); virtual void Slot38();
    virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40();
    virtual void Slot41(); virtual void Slot42(); virtual void Slot43(); virtual void Slot44();
    virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C();
    virtual void Slot4D(); virtual void Slot4E(); virtual void Slot4F(); virtual void Slot50();
    virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58();
    virtual void Slot59(); virtual void Slot5A(); virtual void Slot5B(); virtual void Slot5C();
    virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64();
    virtual void Slot65();
    virtual void FunctionSlot66();  // 66
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A();
    virtual void Slot6B(); virtual void Slot6C(); virtual void Slot6D(); virtual void Slot6E();
    virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76();
    virtual void Slot77(); virtual void Slot78(); virtual void Slot79(); virtual void Slot7A();
    virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82();
    virtual void Slot83(); virtual void Slot84(); virtual void Slot85(); virtual void Slot86();
    virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E();
    virtual void Slot8F(); virtual void Slot90(); virtual void Slot91(); virtual void Slot92();
    virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98(); virtual void Slot99(); virtual void Slot9A();
    virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E();
    virtual void Slot9F(); virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2();
    virtual void SlotA3(); virtual void SlotA4();
    virtual bool FunctionSlotA5(bool a_set);  // A5

    NiAVObject* Function747560(bool a_backgroundLoading);  // compared: 0x747560

    std::uint8_t gap008[0x38 - 0x08];       // 008
    IAnimationGraphManagerHolder animationGraphManagerHolder;  // 038
    std::uint8_t gap040[0xF8 - 0x40];       // 040
    ActorProcess* currentProcess;           // 0F8
    std::uint8_t gap100[0x8F8 - 0x100];     // 100
    BSTSmartPointer<BipedAnim> largeBiped;  // 8F8
    NiPointer<NiNode> firstPerson3D;        // 900
    float eyeHeight;                        // 908
    std::uint8_t gap90C[0xBE8 - 0x90C];     // 90C
    PlayerFlags playerFlags;                // BE8
};
static_assert(offsetof(PlayerCharacter, animationGraphManagerHolder) == 0x38, "PlayerCharacter::animationGraphManagerHolder offset");
static_assert(offsetof(PlayerCharacter, currentProcess) == 0xF8, "PlayerCharacter::currentProcess offset");
static_assert(offsetof(PlayerCharacter, largeBiped) == 0x8F8, "PlayerCharacter::largeBiped offset");
static_assert(offsetof(PlayerCharacter, firstPerson3D) == 0x900, "PlayerCharacter::firstPerson3D offset");
static_assert(offsetof(PlayerCharacter, eyeHeight) == 0x908, "PlayerCharacter::eyeHeight offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "PlayerCharacter::playerFlags offset");

struct ModelLoadArgs
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    bool unk08;           // 08
    bool unk09;           // 09
    bool unk0A;           // 0A
    bool unk0B;           // 0B
};
static_assert(sizeof(ModelLoadArgs) == 0xC, "ModelLoadArgs size");

std::int32_t DemandModel(const char* a_path, NiPointer<NiNode>& a_node, const ModelLoadArgs& a_args);  // callee at 0xfc92c0
NiAVObject* ActorLoad3D(PlayerCharacter* a_self, bool a_backgroundLoading);  // callee at 0x6713e0
NiAVObject* RefrGet3D2(PlayerCharacter* a_self);  // callee at 0x2ebce0
void CharacterFunction6d63e0(PlayerCharacter* a_self);  // callee at 0x6d63e0
void ActorFunction672750(PlayerCharacter* a_self, NiAVObject* a_root);  // callee at 0x672750
bhkCharacterController* ActorFunction675310(PlayerCharacter* a_self);  // callee at 0x675310
void PlayerCharacterFunction75e770(PlayerCharacter* a_self);  // callee at 0x75e770
void PlayerCameraUpdateActorFadeNode(PlayerCamera* a_self, NiAVObject* a_object);  // callee at 0x8f8fa0
void PlayerCameraSetFirstPersonSkeleton(PlayerCamera* a_self, NiNode* a_node);  // callee at 0x8f8e30
void PlayerCameraFunction8fa4a0(PlayerCamera* a_self, std::uint32_t a_kind);  // callee at 0x8fa4a0
void PlayerCameraFunction8fa570(PlayerCamera* a_self);  // callee at 0x8fa570
void Function76f7a0(NiAVObject* a_first, NiAVObject* a_second);  // callee at 0x76f7a0
void Function34c670(const char* a_format, ...);  // callee at 0x34c670

extern TESForm* g_placeholderForm;
extern std::uint32_t g_defaultColor418;
extern std::uint32_t g_defaultColor430;
extern const char* g_firstPersonSkeletonPath;
extern const char g_missingFormat[];
extern NiAVObject* g_firstPersonSkeleton3244aa8;
extern PlayerCamera* g_playerCamera31a5478;
extern const NiMatrix3 g_identityRotation20ced98;
