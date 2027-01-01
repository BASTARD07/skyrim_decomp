// Code origin: animation frame and biped declarations from unmapped/support/TESObjectREFR_2fdeb0.h at 6f9a478862.
// Adapted bodies: BSAnimationUpdateData constructor from that unit. Extra declarations use the sequence and form headers below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39882 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:39881 resembles TESObjectREFR::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403f0000_5_o2.cpp:854 resembles TESObjectREFR::IsDeleted (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f50000_5_o2.cpp:46 resembles TESObjectREFR::IsDisabled (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through bscore/AutoMemContext.h, FO4 PDB hints and sibling sources).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, TESObjectREFR, BSAnimationGraphEvent, BipedAnim: EXE_RTTI; only the members used here are declared
// UpdateAnimationBIPObjectVisitor: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAnimationUpdateData, BSAnimationUpdateData::deltaTime, BSAnimationUpdateData::unkFunctionPtr, BSAnimationUpdateData::refr, BSAnimationUpdateData::optionalEyePosition, BSAnimationUpdateData::updateFunctor, BSAnimationUpdateData::flags, BSAnimationUpdateData::unk2A, BSAnimationUpdateData::unk2B, BSAnimationUpdateData::unk2C, BSAnimationUpdateData::unk2D, BSAnimationUpdateData::unk2E, BSAnimationUpdateData::unk2F, IPostAnimationChannelUpdateFunctor, NiPoint3: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAnimationGraphManagerHolder::UpdateAnimationGraphManager, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::GetBiped2, BSTSmartPointer, BIPOBJECT, BipedAnim::objects, a_delta, a_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::Slot3B to TESObjectREFR::Slot6F, TESObjectREFR::Slot71 to TESObjectREFR::Slot78, TESObjectREFR::Slot7A to TESObjectREFR::Slot7E, TESObjectREFR::QueryUpdateFlag, BSTSmartPointer::pointee, BipedAnim::kObjectCount, UpdateAnimationBIPObjectVisitor::updateData, a_object: GUESS(low)
// BSAnimationUpdateData::unkFunctionPtr is named a function pointer by CommonLibSSE-NG and typed void* there; it has a function pointer type here
// AutoMemContext: from bscore/AutoMemContext.h, labelled there
// BGSTextureSet, NiAVObject, NiNode, TESModel, TESObjectARMA, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::unk28, BIPOBJECT::unk30, BIPOBJECT::unk38, BIPOBJECT::unk40, BIPOBJECT::unk48, BIPOBJECT::unk50, BIPOBJECT::unk58, BIPOBJECT::weaponManager, BIPOBJECT::unk68, BIPOBJECT::unk70, BipedAnim::root: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2fd930, Function2fdd30, Function2ef4f0, Function2dfa00, Function1d99b0, Function2205f0, kLight, IsActive, unknown*, scene, manager, controller, sequence, remaining, disabled, context, data, biped, worn, visitor, keepGoing, i: GUESS(low)
// BipedAnim::refCount, TESObjectREFR::baseObject: GUESS(low) STANDIN
// kActive, IsDeleted, IsDisabled, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerManager, NiTimeController, flags, sequenceArray, TESBoundObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/forms/TESForm_2e1810.h"
#include "gamebryo/nianimation/BSAnimGroupSequence_21ff50.h"
class IPostAnimationChannelUpdateFunctor;
class TESObjectREFR;
struct BSAnimationGraphEvent;
struct NiPoint3;

struct BSAnimationUpdateData
{
    // Prepare a frame with the default animation options and no callbacks.
    explicit BSAnimationUpdateData(float a_delta) :
        deltaTime(a_delta),
        unkFunctionPtr(nullptr),
        refr(nullptr),
        optionalEyePosition(nullptr),
        updateFunctor(nullptr),
        flags(0),
        unk2A(false),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float                               deltaTime;            // 00
    void (*unkFunctionPtr)();                                 // 08
    TESObjectREFR*                      refr;                 // 10
    NiPoint3*                           optionalEyePosition;  // 18
    IPostAnimationChannelUpdateFunctor* updateFunctor;        // 20
    std::uint16_t                       flags;                // 28
    bool                                unk2A;                // 2A
    bool                                unk2B;                // 2B
    bool                                unk2C;                // 2C
    bool                                unk2D;                // 2D
    bool                                unk2E;                // 2E
    bool                                unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

class BGSTextureSet;
class NiAVObject;
class NiNode;
class TESForm;
class TESModel;
class TESObjectARMA;

struct BIPOBJECT
{
    TESForm*       item;           // 00
    TESObjectARMA* addon;          // 08
    TESModel*      part;           // 10
    BGSTextureSet* skinTexture;    // 18
    NiAVObject*    partClone;      // 20
    std::uint64_t  unk28;          // 28
    std::uint64_t  unk30;          // 30
    std::uint64_t  unk38;          // 38
    std::uint64_t  unk40;          // 40
    std::uint64_t  unk48;          // 48
    std::uint64_t  unk50;          // 50
    std::uint64_t  unk58;          // 58
    void*          weaponManager;  // 60
    std::uint64_t  unk68;          // 68
    void*          unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

class BipedAnim
{
public:
    static constexpr std::uint32_t kObjectCount = 0x2A;

    std::uint32_t refCount;               // 00
    NiNode*       root;                   // 08
    BIPOBJECT    objects[kObjectCount];  // 10
};
static_assert(offsetof(BipedAnim, objects) == 0x10, "BipedAnim::objects offset");

template <class T>
class BSTSmartPointer
{
public:
    T* pointee;  // 00
};

// Passes the animation update on to one worn object after another.
class UpdateAnimationBIPObjectVisitor
{
public:
    explicit UpdateAnimationBIPObjectVisitor(BSAnimationUpdateData* a_data);  // callee at 0x217bd0

    bool operator()(BIPOBJECT* a_object);  // callee at 0x217be0

    BSAnimationUpdateData* updateData;  // 00
};

static_assert(sizeof(TESForm) == 0x20, "TESForm size");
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

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);  // callee at 0x553fc0
};
class NiTimeController : public NiObject
{
public:
    static constexpr std::uint16_t kActive = 1u << 3;
    // Whether the controller is running.
    bool IsActive() const { return ((flags >> 3) & 1u) != 0; }
    std::uint16_t flags;
    unsigned char unknown12[0x36];
};
class NiControllerManager : public NiTimeController
{
public:
    NiTObjectArray<NiPointer<NiControllerSequence>> sequenceArray;
};
class TESBoundObject : public TESForm {};
constexpr FormType kLight = static_cast<FormType>(31);
bool Function2205f0(NiControllerSequence*, TESObjectREFR*);
class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual NiAVObject* Get3D2() const;
    virtual void Slot71();
    virtual void Slot72();
    virtual void Slot73();
    virtual void Slot74();
    virtual void Slot75();
    virtual void Slot76();
    virtual void Slot77();
    virtual void Slot78();
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual void Slot7A();
    virtual void Slot7B();
    virtual void Slot7C();
    virtual void Slot7D();
    virtual void Slot7E();
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;  // 7F

    // Whether the reference has been marked for deletion.
    bool IsDeleted() const { return (formFlags >> 5) & 1; }
    // Whether the reference is switched off.
    bool IsDisabled() const { return (formFlags >> 11) & 1; }
    bool QueryUpdateFlag();
    void Function2fd930(float a_delta);
    void Function2fdd30();
    void Function2ef4f0(NiControllerSequence*);
    void Function2dfa00(const char*);
    void Function1d99b0(NiControllerSequence*);
    TESBoundObject* baseObject;
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "base object");
