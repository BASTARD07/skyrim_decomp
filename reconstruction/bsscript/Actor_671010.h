// Source exposure: mixed (community declarations; sibling sources; sibling symbol map through an included header; CrashLogger PDB names; the pinned image listing).
// Code origin: Predestroy is adapted from f4blk_140d60000_f_o2.cpp:1299 where the two agree, corrected to the pinned image listing; the inline CleanUpOtherMobileObjects was drafted from the listing, f4blk_140d90000_6_f4.cpp:137 was read after that and gave names only; the array helpers follow CommonLibSSE-NG and a merged unit; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d60000_f_o2.cpp:1299
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_6_f4.cpp:137
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 resembles NiPoint3::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140184800.cpp:169 resembles BSTArray::GetData (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14058c080.cpp:53 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140da19f0.cpp:387 resembles BSTSmallArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00440000_o2.cpp:43159 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_e_o2.cpp:788 resembles TESForm::IsTemporary (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_d_f4.cpp:618 resembles Actor::GetProcessLevel (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d90000_b_f4.cpp:300 resembles Actor::GetProcessLevel (named by the origin check after the code was written; CC0-1.0)
// Adapted bodies: BSTArray::operator[] follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:469 (MIT); BSTSmallArray::Clear follows the merged bscore/BSTSmallArray_19aa30.h; IsUniqueActor, IsTemporary and GetProcessLevel follow f4blk_140d60000_f_o2.cpp
// Actor, TESObjectREFR, TESForm, MagicTarget, TESBoundObject, TESNPC, AIProcess, ProcessLists, PlayerCharacter, TESDataHandler, MagicItem, NiAVObject, MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm, TESObjectREFR, Actor (their virtual functions): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only their order is used, most signatures are left out
// Actor::Predestroy, TESObjectREFR::Predestroy, AIProcess::~AIProcess, BSSoundHandle, BSSoundHandle::IsValid, soundID: CRASHLOGGER_PDB(59818@2026.10.24)
// sourceFiles, formFlags, formID, inGameFormFlags, formType, kTemporary, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, parentCell, loadedData, refScale, modelState, preDestroyed, TESObjectCELL, LOADED_REF_DATA, extraList, currentProcess, movementController, combatController, addedSpells, magicCasters, selectedSpells, highActorHandles, bulletAutoAim, autoAimActor, processLevel, PROCESS_TYPE, PROCESS_TYPE::kNone, PROCESS_TYPE::kHigh, PROCESS_TYPE::kMiddleHigh, RE::ActorHandle, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ACTOR_BASE_DATA::actorBaseFlags, ACTOR_BASE_DATA::kUnique (its bit number here), a_object, a_queue3DTasks, assumeSuccess, state, ExtraDataList, BaseExtraList::data (extraData here), BaseExtraList::presence, ExtraDataList::_lock (lock here), BSExtraData, BSTArray, BSTArray::operator[], BSTSmallArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CleanUpOtherMobileObjects, RemoveHeadTrackTarget, GetAutoAimActorSimple, ClearAutoAim: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESNPC::ClearUniqueActor, ReferenceBaseData::IsUniqueActor (a member of TESNPC here), RemoveActorFromPlayercombatList, RemoveReferenceMuzzleFlash, Dispel, ReferDestructorNullOut, NullOutTargetRef, NullOutActorInCrimeList, UnloadPermanentMagic, CheckSummonedActor, GetProcessLevel, DeleteCastPowers, ClearMagicCasters, Unload: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); matched by their place in the body
// Function164a40, Function164b30, Functioncc9dd0, Function1c2280, handle, Clear, GetData, GetSize, Free, inlineStorage, Count, refCount: GUESS(low)
// TESObjectREFR::CreateRefHandle, BSTArray::data, BSTArray::capacity, BSTArray::size, BSTSmallArrayHeapAllocator::capacity, BSTSmallArrayHeapAllocator::heap, BSIntrusiveRefCounted::DecRef (in MovementControllerNPC here): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the array members are named after the accessors there
// TESForm::IsTemporary: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0); declared in include/TESForm.h there
// g_player3230778, g_dataHandler219ded8, g_processLists219e570, g_invalidHandle219e55c, g_zeroPoint331c458, kActorMemoryContext, kSelectedSpellCount, a_* parameters not named above, unk* fields: GUESS(low)
// TESBoundObject::boundData, TESBoundObject::BOUND_DATA, boundMin, boundMax, NiNPShortPoint3, NiNPShortPoint3::x, NiNPShortPoint3::y, NiNPShortPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject::unk2C: GUESS(low)
// MagicTarget::postUpdateDispelList, MagicTarget::flags, MagicTarget::SpellDispelData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTSmartPointer.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BSExtraData;
class NiAVObject;
class TESObjectREFR;

struct NiPoint3
{
    // Copies the three components.
    NiPoint3& operator=(const NiPoint3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
extern const NiPoint3 g_zeroPoint331c458;  // rva: 0x331c458

// The handle that names no actor.
extern const std::uint32_t g_invalidHandle219e55c;  // rva: 0x219e55c

class ActorHandle : public BSPointerHandle<Actor>
{
public:
    ActorHandle();
};
static_assert(sizeof(ActorHandle) == 0x4, "ActorHandle size");

using ActorPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class BSSoundHandle
{
public:
    // Names no sound.
    BSSoundHandle() :
        soundID(0xFFFFFFFF),
        assumeSuccess(false),
        state(0)
    {
    }

    bool IsValid() const;   // 0xcc9730
    bool Functioncc9dd0();  // 0xcc9dd0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class ExtraDataList
{
public:
    void Function164a40(BSSoundHandle* a_handle);  // 0x164a40
    void Function164b30(BSSoundHandle* a_handle);  // 0x164b30

    std::uint64_t        unk00;      // 00
    BSExtraData*         extraData;  // 08
    const std::uint8_t*  presence;   // 10
    std::uint32_t        lock[2];    // 18; a read-write lock
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

template <class T>
class BSTArray
{
public:
    // The elements; the allocator keeps them untyped.
    T* GetData() { return static_cast<T*>(data); }
    T& operator[](std::uint32_t a_index) { return GetData()[a_index]; }
    std::uint32_t GetSize() const { return size; }

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

// The storage of a small array: Count elements inline, or a heap block.
template <class T, std::uint32_t Count>
class BSTSmallArrayHeapAllocator
{
public:
    void Free();  // 0xce2900

    // The elements, wherever they are kept.
    T* GetData() { return capacity < 0 ? inlineStorage : heap; }

    std::int32_t capacity;  // 00; negative while the elements are stored inline
    union
    {
        T* heap;
        T  inlineStorage[Count];
    };  // 08
};

template <class T, std::uint32_t Count>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<T, Count>
{
public:
    // Gives the storage back and forgets the elements.
    void Clear()
    {
        if (this->GetData()) {
            this->Free();
            size = 0;
        }
    }

    std::uint32_t size;   // 10
    std::uint32_t unk14;  // 14
};

enum class PROCESS_TYPE : std::int32_t
{
    kNone = -1,
    kHigh = 0,
    kMiddleHigh = 1
};

class AIProcess
{
public:
    ~AIProcess();                          // 0x6f00a0
    void RemoveHeadTrackTarget(TESObjectREFR* a_reference);  // 0x6fee40

    std::uint8_t unk000[0x137];  // 000
    std::uint8_t processLevel;   // 137
    std::uint64_t unk138;        // 138
};
static_assert(offsetof(AIProcess, processLevel) == 0x137, "AIProcess::processLevel offset");
static_assert(sizeof(AIProcess) == 0x140, "AIProcess size");

class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();  // 00

    std::uint32_t DecRef()
    {
        // the count is shared across threads
        return static_cast<std::uint32_t>(_InterlockedDecrement(&refCount));
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class MagicItem
{
public:
    void Unload(bool a_flag);  // 0x150df0
};

class MagicTarget
{
public:
    struct SpellDispelData;

    virtual ~MagicTarget();  // 00

    void Dispel(bool a_immediate);  // 0x5d1390

    SpellDispelData* postUpdateDispelList;  // 08
    std::uint8_t     flags;                 // 10
};
static_assert(sizeof(MagicTarget) == 0x18, "MagicTarget size");

class TESForm
{
public:
    static constexpr std::uint32_t kTemporary = 14;

    virtual ~TESForm();                                     // 00
    virtual void InitializeDataComponent();                 // 01
    virtual void ClearDataComponent();                      // 02
    virtual void CopyComponent();                           // 03
    virtual void InitializeData();                          // 04
    virtual void ClearData();                               // 05
    virtual void Load();                                    // 06
    virtual void LoadPartial();                             // 07
    virtual void LoadEdit();                                // 08
    virtual void CreateDuplicateForm();                     // 09
    virtual void AddChange();                               // 0A
    virtual void RemoveChange();                            // 0B
    virtual void FindInFileFast();                          // 0C
    virtual void CheckSaveGame();                           // 0D
    virtual void SaveGame();                                // 0E
    virtual void LoadGame();                                // 0F
    virtual void InitLoadGame();                            // 10
    virtual void FinishLoadGame();                          // 11
    virtual void Revert();                                  // 12
    virtual void InitItemImpl();                            // 13
    virtual void GetDescriptionOwnerFile();                 // 14
    virtual void GetSavedFormType();                        // 15
    virtual void GetFormDetailedString();                   // 16
    virtual void GetKnown();                                // 17
    virtual void GetRandomAnim();                           // 18
    virtual void GetPlayable();                             // 19
    virtual void IsHeadingMarker();                         // 1A
    virtual void GetDangerous();                            // 1B
    virtual void QHasCurrents();                            // 1C
    virtual void GetObstacle();                             // 1D
    virtual void QIsLODLandObject();                        // 1E
    virtual void GetOnLocalMap();                           // 1F
    virtual void GetMustUpdate();                           // 20
    virtual void SetOnLocalMap();                           // 21
    virtual void GetIgnoredBySandbox();                     // 22
    virtual void SetDelete();                               // 23
    virtual void SetAltered();                              // 24
    virtual void SaveObjectBound();                         // 25
    virtual void LoadObjectBound();                         // 26
    virtual void IsBoundObject();                           // 27
    virtual void IsObject();                                // 28
    virtual void IsMagicItem();                             // 29
    virtual void IsWater();                                 // 2A
    virtual void AsReference1();                            // 2B
    virtual void AsReference2();                            // 2C
    virtual void GetRefCount();                             // 2D
    virtual void GetTextForParsedSubTag();                  // 2E
    virtual void Copy();                                    // 2F
    virtual void BelongsInGroup();                          // 30
    virtual void CreateGroupData();                         // 31
    virtual void GetFormEditorID();                         // 32
    virtual void SetFormEditorID();                         // 33
    virtual void IsParentForm();                            // 34
    virtual void IsParentFormTree();                        // 35
    virtual void IsFormTypeChild();                         // 36
    virtual void Activate();                                // 37
    virtual void SetFormID();                               // 38
    virtual void GetObjectTypeName();                       // 39
    virtual void QAvailableInGame();                        // 3A

    bool IsTemporary() const { return (formFlags >> kTemporary) & 1; }

    std::uint64_t sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// What a reference is placed from. Partial view: its own virtual functions are left out.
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
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// What an actor is placed from. Partial view up to the flags of the base data.
class TESNPC : public TESBoundObject
{
public:
    static constexpr std::uint32_t kUnique = 5;

    static void ClearUniqueActor(Actor* a_actor);  // 0x3befc0

    bool IsUniqueActor() const { return (actorBaseFlags >> kUnique) & 1; }

    std::uint64_t unk30;           // 30, table of the base data part
    std::uint32_t actorBaseFlags;  // 38
};
static_assert(offsetof(TESNPC, actorBaseFlags) == 0x38, "TESNPC::actorBaseFlags offset");

class TESObjectCELL;
struct LOADED_REF_DATA;

// Which object a reference places, and where.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Predestroy();                              // 3B
    virtual void GetEditorLocation1();                      // 3C
    virtual void GetEditorLocation2();                      // 3D
    virtual void ForceEditorLocation();                     // 3E
    virtual void Update3DPosition();                        // 3F
    virtual void UpdateSoundCallBack();                     // 40
    virtual void SetDialogueWithPlayer();                   // 41
    virtual void DamageObject();                            // 42
    virtual void GetFullLODRef();                           // 43
    virtual void SetFullLODRef();                           // 44
    virtual void GetSequencer();                            // 45
    virtual void QCanUpdateSync();                          // 46
    virtual void GetAllowPromoteToPersistent();             // 47
    virtual void HasKeywordHelper();                        // 48
    virtual void CheckForCurrentAliasPackage();             // 49
    virtual void GetCurrentScene();                         // 4A
    virtual void SetCurrentScene();                         // 4B
    virtual void UpdateInDialogue();                        // 4C
    virtual void GetExclusiveBranch();                      // 4D
    virtual void SetExclusiveBranch();                      // 4E
    virtual void PauseCurrentDialogue();                    // 4F
    virtual void SetActorCause();                           // 50
    virtual void GetActorCause();                           // 51
    virtual void GetStartingAngle();                        // 52
    virtual void GetStartingLocation();                     // 53
    virtual void SetStartingPosition();                     // 54
    virtual void UpdateRefLight();                          // 55
    virtual void RemoveItem();                              // 56
    virtual void AddWornItem();                             // 57
    virtual void DoTrap1();                                 // 58
    virtual void DoTrap2();                                 // 59
    virtual void AddObjectToContainer();                    // 5A
    virtual void GetLookingAtLocation();                    // 5B
    virtual void GetMagicCaster();                          // 5C
    virtual void GetMagicTarget();                          // 5D
    virtual void IsChild();                                 // 5E
    virtual void GetTemplateActorBase();                    // 5F
    virtual void SetTemplateActorBase();                    // 60
    virtual void GetFaceNodeSkinned();                      // 61
    virtual void GetFaceNode();                             // 62
    virtual void GetFaceGenAnimationData();                 // 63
    virtual void ClampToGround();                           // 64
    virtual void DetachHavok();                             // 65
    virtual void InitHavok();                               // 66
    virtual void Unk_67();                                  // 67
    virtual void Unk_68();                                  // 68
    virtual void Unk_69();                                  // 69
    virtual void Load3D();                                  // 6A
    virtual void Release3DRelatedData();                    // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);// 6C
    virtual void ShouldBackgroundClone();                   // 6D
    virtual void Unk_6E();                                  // 6E
    virtual void Get3D1();                                  // 6F
    virtual void Get3D2();                                  // 70
    virtual void Is3rdPersonVisible();                      // 71
    virtual void PopulateGraphProjectsToLoad();             // 72
    virtual void GetBoundMin();                             // 73
    virtual void GetBoundMax();                             // 74
    virtual void Unk_75();                                  // 75
    virtual void InitNonNPCAnimation();                     // 76
    virtual void CheckAndFixSkinAndBoneOrder();             // 77
    virtual void Unk_78();                                  // 78
    virtual void ModifyAnimationUpdateData();               // 79
    virtual void ShouldSaveAnimationOnUnloading();          // 7A
    virtual void ShouldSaveAnimationOnSaving();             // 7B
    virtual void ShouldPerformRevert();                     // 7C
    virtual void UpdateAnimation();                         // 7D
    virtual void GetBiped1();                               // 7E
    virtual void GetBiped2();                               // 7F
    virtual void GetCurrentBiped();                         // 80
    virtual void SetBiped();                                // 81
    virtual void RemoveWeapon();                            // 82
    virtual void Unk_83();                                  // 83
    virtual void Unk_84();                                  // 84
    virtual void MoveHavok();                               // 85
    virtual void GetLinearVelocity();                       // 86
    virtual void SetActionComplete();                       // 87
    virtual void SetMovementComplete();                     // 88
    virtual void Disable();                                 // 89
    virtual void ResetInventory();                          // 8A
    virtual void GetFireNode();                             // 8B
    virtual void SetFireNode();                             // 8C
    virtual void GetCurrent3D();                            // 8D
    virtual void AsExplosion();                             // 8E
    virtual void AsProjectile();                            // 8F
    virtual void OnAddCellPerformQueueReference();          // 90
    virtual void DoMoveToHigh();                            // 91
    virtual void TryMoveToMiddleLow();                      // 92
    virtual void TryChangeSkyCellActorsProcessLevel();      // 93
    virtual void Unk_94();                                  // 94
    virtual void TryUpdateActorLastSeenTime();              // 95
    virtual void Unk_96();                                  // 96
    virtual void GetSaveParentCell();                       // 97
    virtual void SetParentCell();                           // 98
    virtual void IsDead();                                  // 99
    virtual void CreateAnimNoteReceiver();                  // 9A
    virtual void GetAnimNoteReceiver();                     // 9B
    virtual void ProcessInWater();                          // 9C
    virtual void ApplyCurrent();                            // 9D
    virtual void GetCurrentAmmo();                          // 9E
    virtual void GetDecalGroup();                           // 9F
    virtual void Unk_A0();                                  // A0
    virtual void UnequipItem();                             // A1

    BSPointerHandle<TESObjectREFR> CreateRefHandle();  // 0x2f60c0

    std::uint64_t    unk30;         // 30, table of a further base class
    std::uint64_t    unk38;         // 38, table of a further base class
    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ActorMagicCaster;
class CombatController;
class SpellItem;

class Actor : public TESObjectREFR, public MagicTarget
{
public:
    static constexpr std::uint32_t kSelectedSpellCount = 4;

    void Predestroy() override;  // 3B; compared: 0x671010
    virtual void Unk_A2();                                  // A2
    virtual void PlayPickUpSound();                         // A3
    virtual void GetHeading();                              // A4
    virtual void SetAvoidanceDisabled();                    // A5
    virtual void DrawWeaponMagicHands();                    // A6
    virtual void DetachCharController();                    // A7
    virtual void RemoveCharController();                    // A8
    virtual void SetPosition();                             // A9
    virtual void KillDying();                               // AA
    virtual void Resurrect();                               // AB
    virtual void PutActorOnMountQuick();                    // AC
    virtual void Update();                                  // AD
    virtual void UpdateNoAI();                              // AE
    virtual void UpdateCharacterControllerSimulationSettings();// AF
    virtual void PotentiallyFixRagdollState();              // B0
    virtual void UpdateNonRenderSafe();                     // B1
    virtual void OnItemEquipped();                          // B2
    virtual void Unk_B3();                                  // B3
    virtual void Unk_B4();                                  // B4
    virtual void SetCrimeGoldValue();                       // B5
    virtual void ModCrimeGoldValue();                       // B6
    virtual void RemoveCrimeGoldValue();                    // B7
    virtual void GetCrimeGoldValue();                       // B8
    virtual void GoToPrison();                              // B9
    virtual void ServePrisonTime();                         // BA
    virtual void PayFine();                                 // BB
    virtual void GetCannibal();                             // BC
    virtual void SetCannibal();                             // BD
    virtual void GetVampireFeed();                          // BE
    virtual void SetVampireFeed();                          // BF
    virtual void InitiateVampireFeedPackage();              // C0
    virtual void InitiateCannibalPackage();                 // C1
    virtual void GetEyeVector();                            // C2
    virtual void SetRefraction();                           // C3
    virtual void Unk_C4();                                  // C4
    virtual void Unk_C5();                                  // C5
    virtual void Unk_C6();                                  // C6
    virtual void GetAcrobatics();                           // C7
    virtual void Move();                                    // C8
    virtual void Unk_C9();                                  // C9
    virtual void OnArmorActorValueChanged();                // CA
    virtual void DropObject();                              // CB
    virtual void PickUpObject();                            // CC
    virtual void AttachArrow();                             // CD
    virtual void DetachArrow();                             // CE
    virtual void AddShout();                                // CF
    virtual void UnlockWord();                              // D0
    virtual void Unk_D1();                                  // D1
    virtual void UseAmmo();                                 // D2
    virtual void CalculateCachedOwnerIsInCombatantFaction();// D3
    virtual void GetCombatGroup();                          // D4
    virtual void SetCombatGroup();                          // D5
    virtual void CheckValidTarget();                        // D6
    virtual void InitiateTresPassPackage();                 // D7
    virtual void InitiateDialogue();                        // D8
    virtual void SetSize();                                 // D9
    virtual void EndDialogue();                             // DA
    virtual void SetUpTalkingActivatorActor();              // DB
    virtual void InitiateSpectator();                       // DC
    virtual void InitiateFlee();                            // DD
    virtual void InitiateGetUpPackage();                    // DE
    virtual void PutCreatedPackage();                       // DF
    virtual void UpdateAlpha();                             // E0
    virtual void SetAlpha();                                // E1
    virtual void GetAlpha();                                // E2
    virtual void IsInCombat();                              // E3
    virtual void UpdateCombat();                            // E4
    virtual void StopCombat();                              // E5
    virtual void CalcArmorRating();                         // E6
    virtual void GetArmorBaseFactorSum();                   // E7
    virtual void CalcUnarmedDamage();                       // E8
    virtual void Unk_E9();                                  // E9
    virtual void Unk_EA();                                  // EA
    virtual void GetRunSpeed();                             // EB
    virtual void GetJogSpeed();                             // EC
    virtual void GetFastWalkSpeed();                        // ED
    virtual void GetWalkSpeed();                            // EE
    virtual void WeaponSwingCallBack();                     // EF
    virtual void SetActorStartingPosition();                // F0
    virtual void MoveToHigh();                              // F1
    virtual void MovetoLow();                               // F2
    virtual void MovetoMiddleLow();                         // F3
    virtual void MoveToMiddleHigh();                        // F4
    virtual void HasBeenAttacked();                         // F5
    virtual void SetBeenAttacked();                         // F6
    virtual void UseSkill();                                // F7
    virtual void IsAtPoint();                               // F8
    virtual void IsInFaction();                             // F9
    virtual void ForEachPerk();                             // FA
    virtual void AddPerk();                                 // FB
    virtual void RemovePerk();                              // FC
    virtual void ApplyTemporaryPerk();                      // FD
    virtual void RemoveTemporaryPerk();                     // FE
    virtual void HasPerkEntries();                          // FF
    virtual void ForEachPerkEntry();                        // 100
    virtual void ApplyPerksFromBase();                      // 101
    virtual void StartPowerAttackCoolDown();                // 102
    virtual void IsPowerAttackCoolingDown();                // 103
    virtual void HandleHealthDamage();                      // 104
    virtual void Unk_105();                                 // 105
    virtual void Unk_106();                                 // 106
    virtual void QSpeakingDone();                           // 107
    virtual void SetSpeakingDone();                         // 108
    virtual void CreateMovementController();                // 109
    virtual void GetEmotionType();                          // 10A
    virtual void SetEmotionType();                          // 10B
    virtual void GetEmotionValue();                         // 10C
    virtual void SetEmotionValue();                         // 10D
    virtual void KillImpl();                                // 10E
    virtual void DrinkPotion();                             // 10F
    virtual void CheckCast();                               // 110
    virtual void CheckTempModifiers();                      // 111
    virtual void GetCurrentShoutLevel();                    // 112
    virtual void SetLastRiddenMount();                      // 113
    virtual void QLastRiddenMount();                        // 114
    virtual void CalculateCachedOwnerIsUndead();            // 115
    virtual void CalculateCachedOwnerIsNPC();               // 116
    virtual void Unk_117();                                 // 117
    virtual void InitValues();                              // 118
    virtual void GetResponseString();                       // 119
    virtual void ModifyMovementData();                      // 11A
    virtual void UpdateCombatControllerSettings();          // 11B
    virtual void UpdateFadeSettings();                      // 11C
    virtual void ComputeMotionFeedbackSpeedAndDirection();  // 11D
    virtual void UpdateFeedbackGraphSpeedAndDirection();    // 11E
    virtual void UpdateActor3DPosition();                   // 11F
    virtual void PrecacheData();                            // 120
    virtual void WornArmorChanged();                        // 121
    virtual void ProcessTracking();                         // 122
    virtual void Unk_123();                                 // 123
    virtual void CreateActorMover();                        // 124
    virtual void DestroyActorMover();                       // 125

    void CleanUpOtherMobileObjects();          // out of line at 0x690cb0
    void UnloadPermanentMagic();               // 0x6d6520
    void CheckSummonedActor(bool a_flag);      // 0x6d8d00
    void DeleteCastPowers();                   // 0x6d9f20
    void ClearMagicCasters();                  // 0x6d4c80

    // The level the actor's process runs at, or kNone without a process.
    PROCESS_TYPE GetProcessLevel() const { return currentProcess ? static_cast<PROCESS_TYPE>(currentProcess->processLevel) : PROCESS_TYPE::kNone; }

    std::uint64_t                          unkB8[8];                             // 0B8
    AIProcess*                             currentProcess;                       // 0F8
    std::uint64_t                          unk100[10];                           // 100
    BSTSmartPointer<MovementControllerNPC> movementController;                   // 150
    std::uint64_t                          unk158;                               // 158
    CombatController*                      combatController;                     // 160
    std::uint64_t                          unk168[5];                            // 168
    BSTSmallArray<SpellItem*, 1>           addedSpells;                          // 190
    ActorMagicCaster*                      magicCasters[4];                      // 1A8
    MagicItem*                             selectedSpells[kSelectedSpellCount];  // 1C8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");
static_assert(offsetof(Actor, movementController) == 0x150, "Actor::movementController offset");
static_assert(offsetof(Actor, addedSpells) == 0x190, "Actor::addedSpells offset");
static_assert(offsetof(Actor, selectedSpells) == 0x1C8, "Actor::selectedSpells offset");

class PlayerCharacter : public Actor
{
public:
    void RemoveActorFromPlayercombatList(Actor* a_actor);  // 0x776890

    // The actor the player's auto-aim is on.
    ActorHandle GetAutoAimActorSimple() const { return autoAimActor; }

    // Stops the player from aiming at an actor.
    void ClearAutoAim()
    {
        autoAimActor.handle = g_invalidHandle219e55c;
        bulletAutoAim = g_zeroPoint331c458;
    }

    std::uint8_t unk1E8[0x2AC];  // 1E8
    NiPoint3     bulletAutoAim;  // 494
    std::uint8_t unk4A0[0x528];  // 4A0
    ActorHandle  autoAimActor;   // 9C8
};
static_assert(offsetof(PlayerCharacter, bulletAutoAim) == 0x494, "PlayerCharacter::bulletAutoAim offset");
static_assert(offsetof(PlayerCharacter, autoAimActor) == 0x9C8, "PlayerCharacter::autoAimActor offset");

class TESDataHandler
{
public:
    bool Function1c2280() const;  // 0x1c2280
};

class ProcessLists
{
public:
    void RemoveReferenceMuzzleFlash(TESObjectREFR* a_reference);            // 0x784960
    void ReferDestructorNullOut(TESObjectREFR* a_reference);                // 0x780240
    void NullOutTargetRef(TESObjectREFR* a_reference, bool a_destroying);  // 0x77efb0
    void NullOutActorInCrimeList(TESObjectREFR* a_reference);              // 0x77f8d0

    std::uint64_t         unk00[6];          // 00
    BSTArray<ActorHandle> highActorHandles;  // 30
};
static_assert(offsetof(ProcessLists, highActorHandles) == 0x30, "ProcessLists::highActorHandles offset");

extern PlayerCharacter* g_player3230778;        // rva: 0x3230778
extern TESDataHandler*  g_dataHandler219ded8;   // rva: 0x219ded8
extern ProcessLists*    g_processLists219e570;  // rva: 0x219e570

// Makes every other high actor and the player stop looking at this actor, and stops the player from aiming at it.
inline void Actor::CleanUpOtherMobileObjects()
{
    for (std::uint32_t i = 0; i < g_processLists219e570->highActorHandles.GetSize(); ++i) {
        const ActorPtr actor(g_processLists219e570->highActorHandles[i]);
        if (actor && actor.get() != this) {
            // NOTE: original; the process of a high actor is not tested.
            actor->currentProcess->RemoveHeadTrackTarget(this);
        }
    }
    if (g_player3230778 && g_player3230778->currentProcess) {
        g_player3230778->currentProcess->RemoveHeadTrackTarget(this);
    }
    if (g_player3230778 && g_player3230778->GetAutoAimActorSimple().handle == CreateRefHandle().handle) {
        g_player3230778->ClearAutoAim();
    }
}
