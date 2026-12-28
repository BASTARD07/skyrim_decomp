// Source exposure: mixed (the pinned image listing; sibling sources; community declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectCELL, FORM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm::FormIDMatchesWithoutIndex, TESObjectREFR vtable slot names: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::BelongsInGroup, g_tes4RecordType, a_form, a_allowParentGroups, a_currentOnly, kCellChildrenGroup, kCellPersistentChildrenGroup, kCellTemporaryChildrenGroup: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A record or group header as read from a plugin file. For a group, flags holds the group label
// and formID the group type.
struct FORM
{
    std::uint32_t form;            // 00
    std::uint32_t length;          // 04
    std::uint32_t flags;           // 08
    std::uint32_t formID;          // 0C
    std::uint32_t versionControl;  // 10
    std::uint16_t formVersion;     // 14
    std::uint16_t vcVersion;       // 16
};
static_assert(sizeof(FORM) == 0x18, "FORM size");

// The record type tag of the form record of a plugin file.
extern std::uint32_t g_tes4RecordType;

// Group types of a cell's child records.
enum : std::uint32_t
{
    kCellChildrenGroup = 6,
    kCellPersistentChildrenGroup = 8,
    kCellTemporaryChildrenGroup = 9
};

class TESObjectCELL;
class TESObjectREFR;

class TESForm
{
public:
    virtual ~TESForm();                        // 00
    virtual void Slot01();                     // 01
    virtual void Slot02();                     // 02
    virtual void Slot03();                     // 03
    virtual void Slot04();                     // 04
    virtual void Slot05();                     // 05
    virtual void Slot06();                     // 06
    virtual void Slot07();                     // 07
    virtual void Slot08();                     // 08
    virtual void Slot09();                     // 09
    virtual void Slot0A();                     // 0A
    virtual void Slot0B();                     // 0B
    virtual void Slot0C();                     // 0C
    virtual void Slot0D();                     // 0D
    virtual void Slot0E();                     // 0E
    virtual void Slot0F();                     // 0F
    virtual void Slot10();                     // 10
    virtual void Slot11();                     // 11
    virtual void Slot12();                     // 12
    virtual void Slot13();                     // 13
    virtual void Slot14();                     // 14
    virtual void Slot15();                     // 15
    virtual void Slot16();                     // 16
    virtual void Slot17();                     // 17
    virtual void Slot18();                     // 18
    virtual void Slot19();                     // 19
    virtual void Slot1A();                     // 1A
    virtual void Slot1B();                     // 1B
    virtual void Slot1C();                     // 1C
    virtual void Slot1D();                     // 1D
    virtual void Slot1E();                     // 1E
    virtual void Slot1F();                     // 1F
    virtual void Slot20();                     // 20
    virtual void Slot21();                     // 21
    virtual void Slot22();                     // 22
    virtual void Slot23();                     // 23
    virtual void Slot24();                     // 24
    virtual void Slot25();                     // 25
    virtual void Slot26();                     // 26
    virtual void Slot27();                     // 27
    virtual void Slot28();                     // 28
    virtual void Slot29();                     // 29
    virtual void Slot2A();                     // 2A
    virtual void Slot2B();                     // 2B
    virtual void Slot2C();                     // 2C
    virtual void Slot2D();                     // 2D
    virtual void Slot2E();                     // 2E
    virtual void Slot2F();                     // 2F
    virtual bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void Slot31();                     // 31
    virtual void Slot32();                     // 32
    virtual void Slot33();                     // 33
    virtual void Slot34();                     // 34
    virtual void Slot35();                     // 35
    virtual void Slot36();                     // 36
    virtual void Slot37();                     // 37
    virtual void Slot38();                     // 38
    virtual void Slot39();                     // 39
    virtual void Slot3A();                     // 3A

    // Whether a_formID names this form, ignoring the load-order index.
    bool FormIDMatchesWithoutIndex(std::uint32_t a_formID);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectCELL : public TESForm
{
public:
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
};

class TESObjectREFR : public TESForm
{
public:
    virtual ~TESObjectREFR() override;  // 00
    bool BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly) override;  // 30
    virtual void Predestroy();  // 3B
    virtual void GetEditorLocation();  // 3C
    virtual void GetEditorLocation2();  // 3D
    virtual void ForceEditorLocation();  // 3E
    virtual void Update3DPosition();  // 3F
    virtual void UpdateSoundCallBack();  // 40
    virtual void SetDialogueWithPlayer();  // 41
    virtual void Func66();  // 42
    virtual void GetFullLODRef();  // 43
    virtual void SetFullLODRef();  // 44
    virtual void GetSequencer();  // 45
    virtual void QCanUpdateSync();  // 46
    virtual void GetAllowPromoteToPersistent();  // 47
    virtual void HasKeyword();  // 48
    virtual void CheckForCurrentAliasPackage();  // 49
    virtual void GetCurrentScene();  // 4A
    virtual void SetCurrentScene();  // 4B
    virtual void UpdateInDialogue();  // 4C
    virtual void GetExclusiveBranch();  // 4D
    virtual void SetExclusiveBranch();  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause();  // 50
    virtual void GetActorCause();  // 51
    virtual void GetStartingAngle();  // 52
    virtual void GetStartingLocation();  // 53
    virtual void SetStartingPosition();  // 54
    virtual void UpdateRefLight();  // 55
    virtual void RemoveItem();  // 56
    virtual void AddWornItem();  // 57
    virtual void DoTrap1();  // 58
    virtual void DoTrap2();  // 59
    virtual void AddObjectToContainer();  // 5A
    virtual void GetLookingAtLocation();  // 5B
    virtual void GetMagicCaster();  // 5C
    virtual void GetMagicTarget();  // 5D
    virtual void IsChild();  // 5E
    virtual void GetTemplateActorBase();  // 5F
    virtual void SetTemplateActorBase();  // 60
    virtual void GetFaceNodeSkinned();  // 61
    virtual void GetFaceNode();  // 62
    virtual void GetFaceAnimationData();  // 63
    virtual void ClampToGround();  // 64
    virtual void DetachHavok();  // 65
    virtual void InitHavok();  // 66
    virtual void Func103();  // 67
    virtual void Func104();  // 68
    virtual void Func105();  // 69
    virtual void Load3D();  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D();  // 6C
    virtual void ShouldBackgroundClone();  // 6D
    virtual void Func110();  // 6E
    virtual void GetRootSkeletonNode();  // 6F
    virtual void Slot70();  // 70
    virtual void IsThirdPersonMode();  // 71
    virtual void PopulateGraphProjectsToLoad();  // 72
    virtual void GetBoundMin();  // 73
    virtual void GetBoundMax();  // 74
    virtual void Func117();  // 75
    virtual void InitNonNPCAnimation();  // 76
    virtual void CheckAndFixSkinAndBoneOrder();  // 77
    virtual void Func120();  // 78
    virtual void ModifyAnimationUpdateData();  // 79
    virtual void ShouldSaveAnimationOnUnloading();  // 7A
    virtual void ShouldSaveAnimationOnSaving();  // 7B
    virtual void ShouldPerformRevert();  // 7C
    virtual void UpdateAnimation();  // 7D
    virtual void GetBiped1();  // 7E
    virtual void GetBiped2();  // 7F
    virtual void GetCurrentBiped();  // 80
    virtual void SetBiped();  // 81
    virtual void Func130();  // 82
    virtual void Func131();  // 83
    virtual void SetObjectReference();  // 84
    virtual void MoveHavok();  // 85
    virtual void GetLinearVelocity();  // 86
    virtual void SetActionComplete();  // 87
    virtual void SetMovementComplete();  // 88
    virtual void Disable();  // 89
    virtual void ResetInventory();  // 8A
    virtual void Func139();  // 8B
    virtual void Func140();  // 8C
    virtual void GetCurrent3D();  // 8D
    virtual void AsExplosion();  // 8E
    virtual void AsProjectile();  // 8F
    virtual void OnAddCellPerformQueueReference();  // 90
    virtual void DoMoveToHigh();  // 91
    virtual void TryMoveToMiddleLow();  // 92
    virtual void TryChangeSkyCellActorsProcessLevel();  // 93
    virtual void Func148();  // 94
    virtual void Func149();  // 95
    virtual void Func150();  // 96
    virtual TESObjectCELL* GetSaveParentCell();  // 97

    std::uint8_t unk20[0x78];  // 20
};
static_assert(sizeof(TESObjectREFR) == 0x98, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, formFlags) == 0x10, "formFlags offset");

