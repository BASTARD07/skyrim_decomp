// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; run-time type names; merged units of this project).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BGSProcedureEat::Process and GetTarget from the first sibling file; QData from the merged skyrim/ai/BGSProcedurePatrol_47a550.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_b_f4.cpp:365
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406d0000_1_f4.cpp:271 (the values of PACK_TARG_TYPE)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406e0000_c_f5.cpp:323 (BGSNamedPackageData, NameAndFlags, QData)
// BGSProcedureEat, BGSProcedureEatExecState, BGSTypedItem, BGSStoryManagerTreeForm, BGSPackageDataTargetSelector: EXE_RTTI STANDIN; partial views
// Process, ProcessHigh, pFoodObject, eObjectType, bEatAllowed, PackageTarget, GetTargType, GetTargObjectType, PACKAGE_OBJECT_TYPE, PACKAGE_OBJECT_TYPE_NONE, PACK_TARG_TYPE, PACK_TARG_REF, PACK_TARG_OBJECT, PACK_TARG_OBJ_TYPE, PACK_TARG_LINKED_REF, PACK_TARG_REF_ALIAS, pTarget, BGSNamedPackageData, NameAndFlags, QData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GetTarget, GetTargObject, GetTargAlias, GetTargReference: GUESS(low); the last three as in the merged skyrim/ai/PackageTarget_4a5d10.h
// TESObjectREFR, Actor, TESQuest, BGSKeyword, InventoryEntryData, IPackageData, BGSPackageDataBool, object, GetLinkedRef, a_keyword, a_aliasID: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// CreateRefHandleByAliasID: CRASHLOGGER_PDB(59818@2026.10.24)
// Function68be20, Function6af250, PACK_TARG_SELF, GetTargetParam, GetBoolParam, kFoodParam, kAllowParam, Base, unk<offset>, objectReference, a_context, a_index, Unk0B, T, Base: GUESS(low); the functions as in the merged units for these addresses
// BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim/ai/BGSProcedureBase_485e60.h"
#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"

class BGSKeyword;

// A placed object. Partial view.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESObjectREFR* GetLinkedRef(BGSKeyword* a_keyword);  // callee at 0x302050

    TESBoundObject* objectReference;  // 40
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

// One kind of thing in an inventory. Partial view.
class InventoryEntryData
{
public:
    TESBoundObject* object;  // 00
};

class Actor : public TESObjectREFR
{
public:
    InventoryEntryData* Function68be20();  // callee at 0x68be20; the food that the actor carries
    std::int32_t        Function6af250();  // callee at 0x6af250; how closely the actor is simulated, or -1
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

enum PACKAGE_OBJECT_TYPE : std::uint32_t
{
    PACKAGE_OBJECT_TYPE_NONE = 0
};

// What a package target stands for.
enum PACK_TARG_TYPE : std::int32_t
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

// An item that knows its type.
template <class T, class Base>
class BGSTypedItem : public Base
{
};

// What a running meal remembers between steps.
class BGSProcedureEatExecState : public BGSTypedItem<BGSProcedureEatExecState, IProcedureTreeExecState>
{
public:
    void ProcessHigh(BGSProcessContext& a_context);  // callee at 0x464cf0

    TESBoundObject*     pFoodObject;  // 08
    PACKAGE_OBJECT_TYPE eObjectType;  // 10
    bool                unk14;        // 14
    bool                bEatAllowed;  // 15
};
static_assert(offsetof(BGSProcedureEatExecState, bEatAllowed) == 0x15, "BGSProcedureEatExecState::bEatAllowed offset");

// The package procedure that makes an actor eat. Partial view: the functions it overrides are left out, and the two slots
// that follow those of the included base are declared here.
class BGSProcedureEat : public BGSProcedureBase
{
public:
    virtual void Unk0B();                                      // 0B
    virtual void Process(BGSProcessContext& a_context) const;  // 0C; compared: 0x464650

private:
    // The places of the parameters: what to eat, and whether food may be made up.
    static constexpr std::uint32_t kFoodParam = 0;
    static constexpr std::uint32_t kAllowParam = 1;

    // Reads the target that a parameter holds; a missing one gives null.
    PackageTarget* GetTargetParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataTargetSelector* const data = static_cast<const BGSPackageDataTargetSelector*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->GetTarget() : nullptr;
    }

    // Reads a yes/no parameter; a missing one counts as yes.
    bool GetBoolParam(const BGSProcessContext& a_context, std::uint32_t a_index) const
    {
        const BGSPackageDataBool* const data = static_cast<const BGSPackageDataBool*>(Parameters.GetParam(a_index, a_context.rParams.GetDataList()));
        return data ? data->QData() : true;
    }
};
