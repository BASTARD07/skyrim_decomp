// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedureFind::Process from the sibling; QData from the merged skyrim/ai/BGSProcedureBase_477d50.h; BSRandom::GetGenerator from the merged skyrim/ai/BGSProcedureTreeRandomExecState_48c7b0.h; BSRandom::Float follows the merged skyrim/ai/combat/FreeFunction_8f3550.cpp.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_1_f4.cpp:456
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_1_f4.cpp:271 (the values of PACK_TARG_TYPE)
// BGSProcedureFind, Process, EvaluateReferenceforFind, EnumReferencesCloseToPoint, PACK_TARG_TYPE, PACK_TARG_REF, PACK_TARG_OBJECT, PACK_TARG_OBJ_TYPE, PACK_TARG_LINKED_REF, PACK_TARG_REF_ALIAS, GetTargType, GetTargObjectType, pTarget, SortedInsert, Clear, IsEmpty, Randomize, hRef, pObject, iAmount, uiAcquireType, fDistance, BGSAIOperationsMeter, CheckPermissionForEnumRefs, FindFilterData, pActor, pList, bSearchContainers, pLocation, fSearchTimer, bSearchNow, SetNodeSucceeded, SetNodeFailed, BGSNamedPackageData, BSRandom, Generator, Float, IsInterior, ParameterArray, GetParam: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSTypedItem, BGSStoryManagerTreeForm, BGSProcedureFindExecState, BGSPackageDataObjectList, BGSPackageDataTargetSelector, IAITarget, IAIWorldLocation, IProcedureTreeExecState, BGSProcedureBase, ObjectListItem: EXE_RTTI STANDIN; partial views
// TESObjectREFR, Actor, TESObjectCELL, TESWorldSpace, TESQuest, BGSKeyword, ExtraDataList, extraList, InventoryChanges, InventoryEntryData, IPackageData, BGSPackageDataBool, PACKAGE_OBJECT_TYPE, GetLinkedRef, a_keyword, cellFlags, CreateRefHandle: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreateRefHandleByAliasID, GetInventoryChanges, PackageTarget, GetTargReference: CRASHLOGGER_PDB(59818@2026.10.24)
// every Function<rva>, Visit23e550, g_<name><rva>, GuardGlobal_323042c, values, position, seeded, GetRandomNumber, kGeneratorValues, PACK_TARG_SELF, PACKAGE_OBJECT_TYPE_<name>, GetTargObject, GetTargAlias, GetTarget, QData, NameAndFlags, GetLocation, GetCell, GetWorldSpace, GetRadius, IsValid, InitExecState, LogEnumRefs, FindInventoryData, bStopAtFirst, bFoundTarget, Visitor, ReferenceVisitor, ObjectRefPtr17ebe0, BGSProcessParams, eProcessLevel, pQuest, pDataList, kInterior, T, Base, Slot<nn>, unk<offset>, the kParam constants and the other parameters: GUESS(low); most as in the merged units for these addresses
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"

class Actor;
class BGSKeyword;
class BGSPackageDataList;
class PackageTarget;

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern std::uint32_t GuardGlobal_323042c;             // data at 0x323042c
extern float         g_secondsSinceLastFrame3275608;  // data at 0x3275608; the length of the frame

namespace BSRandom
{
    // The generator keeps this many values.
    constexpr std::uint32_t kGeneratorValues = 624;

    // A random number generator that seeds itself when it is first asked for a number.
    class Generator
    {
    public:
        Generator();   // callee at 0xce4400
        ~Generator();  // callee at 0xce4430

        // A random number below auiMax.
        std::uint32_t GetRandomNumber(std::uint32_t auiMax);  // callee at 0xce44e0

        std::uint32_t unk000;                    // 000
        std::uint32_t values[kGeneratorValues];  // 004
        std::uint32_t position;                  // 9C4
        bool          seeded;                    // 9C8
    };
    static_assert(offsetof(Generator, seeded) == 0x9C8, "Generator::seeded offset");

    // The generator that all callers share.
    inline Generator& GetGenerator()
    {
        static Generator generator;  // data at 0x219e810
        return generator;
    }

    // A random number between two bounds.
    inline float Float(float a_min, float a_max)
    {
        constexpr float kStep = 2.3283064365386963e-10f;  // one over 2 to the 32
        const std::uint32_t number = GetGenerator().GetRandomNumber(0xFFFFFFFF);
        return number * kStep * (a_max - a_min) + a_min;
    }
}

struct InventoryEntryData;

// What an actor carries. Partial view.
class InventoryChanges
{
public:
    using Visitor = void (*)(InventoryEntryData* const* a_item, const void* a_data);

    void Visit23e550(Visitor a_visitor, const void* a_data, bool a_flag);  // callee at 0x23e550
};

class ExtraDataList
{
public:
    InventoryChanges* GetInventoryChanges() const;  // callee at 0x164c20

    std::uint64_t unk00;  // 00
    void*         unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

// A thing placed in the world. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

    std::uint64_t unk40[6];    // 40
    ExtraDataList extraList;   // 70
    std::uint64_t unk90[2];    // 90
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

class Actor : public TESObjectREFR
{
public:
    ActorHandle CreateRefHandle();  // callee at 0x2f60c0
};

using ReferenceVisitor = bool (*)(TESObjectREFR* a_ref, const void* a_data);

// A part of the world. Partial view.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    // Hands every reference near a point to a function.
    bool EnumReferencesCloseToPoint(const NiPoint3& a_point1, float a_radius1, const NiPoint3& a_point2, float a_radius2, ReferenceVisitor a_visitor, const void* a_data);  // callee at 0x2c2e60

    bool IsInterior() const { return (cellFlags & kInterior) != 0; }

    static constexpr std::uint16_t kInterior = 1 << 0;

    std::uint64_t unk30[2];   // 30
    std::uint16_t cellFlags;  // 40
};
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL::cellFlags offset");

// Partial view: the members are left out.
class TESWorldSpace : public TESForm, public TESFullName, public TESModel
{
public:
    // Hands every reference near a point to a function.
    void EnumReferencesCloseToPoint(const NiPoint3& a_point1, float a_radius1, const NiPoint3& a_point2, float a_radius2, ReferenceVisitor a_visitor, const void* a_data);  // callee at 0x312810
};

class BGSStoryManagerTreeForm : public TESForm
{
public:
    std::uint64_t unk20;  // 20
};

// Partial view: the members are left out.
class TESQuest : public BGSStoryManagerTreeForm, public TESFullName
{
public:
    ObjectRefHandle CreateRefHandleByAliasID(std::uint32_t a_aliasID);  // callee at 0x3d8590
};

// A place that a package names.
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual const NiPoint3& GetLocation() const;    // 07
    virtual TESObjectCELL*  GetCell() const;        // 08
    virtual TESWorldSpace*  GetWorldSpace() const;  // 09
    virtual float           GetRadius() const;      // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual bool IsValid() const;  // 12
};

enum PACKAGE_OBJECT_TYPE
{
    PACKAGE_OBJECT_TYPE_NONE = 0,
    PACKAGE_OBJECT_TYPE_ARMOR = 2,
    PACKAGE_OBJECT_TYPE_BOOK = 3,
    PACKAGE_OBJECT_TYPE_INGREDIENT = 6,
    PACKAGE_OBJECT_TYPE_LIGHT = 7,
    PACKAGE_OBJECT_TYPE_MISC = 8,
    PACKAGE_OBJECT_TYPE_PLANT = 9,
    PACKAGE_OBJECT_TYPE_WEAPON = 11,
    PACKAGE_OBJECT_TYPE_AMMO = 12,
    PACKAGE_OBJECT_TYPE_KEY = 13,
    PACKAGE_OBJECT_TYPE_POTION = 14,
    PACKAGE_OBJECT_TYPE_FOOD = 15,
    PACKAGE_OBJECT_TYPE_UNK16 = 16,
    PACKAGE_OBJECT_TYPE_UNK17 = 17,
    PACKAGE_OBJECT_TYPE_UNK19 = 19,
    PACKAGE_OBJECT_TYPE_UNK20 = 20
};

// What a package target stands for.
enum PACK_TARG_TYPE
{
    PACK_TARG_REF = 0,
    PACK_TARG_OBJECT = 1,
    PACK_TARG_OBJ_TYPE = 2,
    PACK_TARG_LINKED_REF = 3,
    PACK_TARG_REF_ALIAS = 4,
    PACK_TARG_SELF = 6
};

// The target of a package. Partial view: its members are left out.
class PackageTarget
{
public:
    PACK_TARG_TYPE      GetTargType() const;        // callee at 0x4a5b10
    TESForm*            GetTargObject() const;      // callee at 0x4a5b20
    PACKAGE_OBJECT_TYPE GetTargObjectType() const;  // callee at 0x4a5b40
    std::uint32_t       GetTargAlias() const;       // callee at 0x4a5b60
    ObjectRefHandle     GetTargReference() const;   // callee at 0x4a6610
};

// One piece of a package's data. Partial view: the slots after the destructor are left out.
class IPackageData
{
public:
    virtual ~IPackageData();  // 00
};

template <class Base>
class BGSNamedPackageData : public Base
{
public:
    std::uint64_t NameAndFlags;  // 08
};

// A yes or no in a package's data; its value is the second bit of the flags.
class BGSPackageDataBool : public BGSNamedPackageData<IPackageData>
{
public:
    bool QData() const { return ((NameAndFlags >> 1) & 1) != 0; }
};

// A target in a package's data.
class BGSPackageDataTargetSelector : public BGSNamedPackageData<IPackageData>
{
public:
    PackageTarget* GetTarget() const { return pTarget; }

    PackageTarget* pTarget;  // 10
};

// What an actor chooses from, and how good it is. Partial view: the functions of the two bases are left out.
class IAITarget
{
public:
    virtual ~IAITarget();  // 00
};

class ObjectListItem : public IAITarget, public IPackageData
{
public:
    ObjectListItem();             // callee at 0x4511d0
    ~ObjectListItem() override;  // callee at 0x450da0

    ObjectRefHandle hRef;           // 10
    std::uint32_t   unk14;          // 14
    TESBoundObject* pObject;        // 18
    std::uint32_t   iAmount;        // 20
    std::uint32_t   uiAcquireType;  // 24
    float           fDistance;      // 28
    float           unk2C;          // 2C
};
static_assert(sizeof(ObjectListItem) == 0x30, "ObjectListItem size");

// The things a package found, best first. Partial view.
class BGSPackageDataObjectList : public IAITarget, public IPackageData
{
public:
    void SortedInsert(ObjectListItem& a_item);  // callee at 0x451ff0
    void Clear();                               // callee at 0x452140
    bool IsEmpty() const;                       // callee at 0x451fe0
    void Randomize();                           // callee at 0x4521a0
};

// Counts how much the actors did in a frame. Its members are left out.
class BGSAIOperationsMeter
{
public:
    bool CheckPermissionForEnumRefs();  // callee at 0x447960
    void LogEnumRefs();                 // callee at 0x447980
};
extern BGSAIOperationsMeter* g_operationsMeter31e7768;  // data at 0x31e7768

// Who runs a procedure, and with what data. Partial view.
class BGSProcessParams
{
public:
    Actor*              pActor;         // 00
    TESQuest*           pQuest;         // 08
    BGSPackageDataList* pDataList;      // 10
    std::uint64_t       unk18;          // 18
    std::uint16_t       unk20;          // 20
    bool                bFoundTarget;   // 22
    std::uint8_t        unk23;          // 23
    std::uint32_t       unk24[4];       // 24
    std::int32_t        eProcessLevel;  // 34
};
static_assert(offsetof(BGSProcessParams, bFoundTarget) == 0x22, "BGSProcessParams::bFoundTarget offset");
static_assert(offsetof(BGSProcessParams, eProcessLevel) == 0x34, "BGSProcessParams::eProcessLevel offset");

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// One step of a running procedure.
class BGSProcessContext
{
public:
    void SetNodeSucceeded();  // callee at 0x4965e0
    void SetNodeFailed();     // callee at 0x496600

    BGSProcessParams&        rParams;     // 00
    IProcedureTreeExecState& rExecState;  // 08
};

// The parameters a procedure was authored with; each names an entry of the package's data.
class ParameterArray
{
public:
    IPackageData* GetParam(std::uint32_t a_index, const BGSPackageDataList* a_list) const;  // callee at 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParameterArray) == 0x20, "ParameterArray size");

// What the package procedures have in common. Partial view.
class BGSProcedureBase
{
public:
    virtual ~BGSProcedureBase();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void InitExecState(BGSProcessContext& a_context) const;  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Process(BGSProcessContext& a_context) const;  // 0C

    ParameterArray Parameters;  // 08
};

// An item that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a search remembers between steps.
class BGSProcedureFindExecState : public BGSTypedItem<BGSProcedureFindExecState, IProcedureTreeExecState>
{
public:
    IAIWorldLocation* pLocation;     // 08
    float             fSearchTimer;  // 10
    bool              bSearchNow;    // 14
};
static_assert(offsetof(BGSProcedureFindExecState, bSearchNow) == 0x14, "BGSProcedureFindExecState::bSearchNow offset");

// What the search hands to the function that looks at one reference.
struct FindFilterData
{
    Actor*                    pActor;             // 00
    PackageTarget*            pTarget;            // 08
    BGSPackageDataObjectList* pList;              // 10
    bool                      bSearchContainers;  // 18
};
static_assert(sizeof(FindFilterData) == 0x20, "FindFilterData size");

// What the search hands to the function that looks at one carried item.
struct FindInventoryData
{
    Actor*                    pActor;        // 00
    PackageTarget*            pTarget;       // 08
    BGSPackageDataObjectList* pList;         // 10
    bool                      bStopAtFirst;  // 18
};
static_assert(sizeof(FindInventoryData) == 0x20, "FindInventoryData size");

void Function469070(InventoryEntryData* const* a_item, const void* a_data);  // at 0x469070; adds a carried item to the list if it fits

// The package procedure that looks for things near a place.
class BGSProcedureFind : public BGSProcedureBase
{
public:
    static bool EvaluateReferenceforFind(TESObjectREFR* a_ref, const void* a_data);  // callee at 0x468a20

    void Process(BGSProcessContext& a_context) const override;  // 0C; compared: 0x4683b0

private:
    // The places of the parameters: what to look for, where to put it, whether to look at what the actor carries, and whether to mix the results.
    static constexpr std::uint32_t kTargetParam = 1;
    static constexpr std::uint32_t kListParam = 2;
    static constexpr std::uint32_t kInventoryParam = 3;
    static constexpr std::uint32_t kRandomizeParam = 4;

    // One of the parameters, or null.
    template <class T>
    T* GetParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataList* const list = a_context.rParams.pDataList;
        return static_cast<T*>(Parameters.GetParam(a_index, list));
    }
};
