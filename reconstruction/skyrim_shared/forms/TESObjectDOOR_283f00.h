// Source exposure: mixed (community declarations; sibling sources; the executable's run-time type information; the pinned image listing).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Adapted bodies: TESObjectDOOR::HandleOpen and the constructors of the fade callback from the cited sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140330000_d_f4.cpp:296
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14033dfc0.cpp:69
// TESForm, BaseFormComponent: from declarations/TESForm.h, labelled there
// TESObjectDOOR, HandleOpen, Flag, kAutomatic, unk90, openSound, closeSound, loopSound, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObject, TESBoundObject, NiNPShortPoint3, BOUND_DATA, boundMin, boundMax, boundData, TESBoundAnimObject, TESFullName, fullName, TESModel, model, textures, addons, numTextures, numAddons, TESModelTextureSwap, alternateTextures, numAlternateTextures, BGSDestructibleObjectForm, DestructibleObjectData, BGSDestructibleObjectForm::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointers to strings and tables are kept plain
// BGSOpenCloseForm, HandleClose, Unk_03, a_target, a_activator, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR, Actor, PlayerCharacter, currentProcess, ProcessLists: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSUntypedPointerHandle, FREE_LIST_BITS, AGE_SHIFT, value_type, BSPointerHandle, a_rhs, _handle, ObjectRefHandle, TESObjectREFR::CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::GetTeleportData: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/refs/TESObjectREFR.h
// IFadeDoneCallback, NormalDoorFadeCallback: EXE_RTTI
// BSIntrusiveRefCounted, uiRefCount, OnFadeComplete, pDoor, hRef, apDoor, ahRef, HandleActivate, HandlePlayerTeleport, StartLoadingScreenFade, afFadeTime, apCallback, afDelay: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FADE_STATE, kNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual functions of TESObjectREFR and their parameters come from there too
// ActorProcess, ActorProcess::GetFadeState: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim/ai/ActorProcess_6f5120
// g_processLists219e570, g_actor31df300, g_player3230778: GUESS(low); as in the merged units skyrim/ai/ActorProcess_6f5820.h, skyrim/ai/FleePackage_7ba6b0.h and bsscript/Actor_a02de0.h
// GetCurrentProcess, ProcessLists::Function786780, handle, a_reference, a_size, g_*, unk*: GUESS(low)
// OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESObjectREFR::unk20, TESObjectREFR::unk70, Actor::unkA0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

class Actor;
class ActorCause;
class ActorProcess;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLocation;
class BGSScene;
class BGSSoundDescriptorForm;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class DialogueResponse;
class ExtraDataList;
class MagicCaster;
class MagicTarget;
class NiAVObject;
class NiPoint3;
class TESActorBase;
class TESObjectCELL;
class TESPackage;
class TESTopicInfo;
class TargetEntry;
class TrapData;
class TrapEntry;
struct DoorTeleportData;
enum class ITEM_REMOVE_REASON;
namespace MagicSystem
{
    enum class CastingSource;
}

// The number that stands for a counted object in the handle table.
template <std::uint32_t FREE_LIST_BITS = 21, std::uint32_t AGE_SHIFT = 5>
class BSUntypedPointerHandle
{
public:
    using value_type = std::uint32_t;

    value_type _handle;  // 0
};

// A handle for one kind of object.
template <class T, class Handle = BSUntypedPointerHandle<>>
class BSPointerHandle
{
public:
    // Stands for the same object as the other handle.
    BSPointerHandle(const BSPointerHandle& a_rhs) : _handle(a_rhs._handle) {}

private:
    Handle _handle;  // 0
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// What a placed object is, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    float           angle[3];         // 08
    float           location[3];      // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void ForceEditorLocation(BGSLocation* a_location);  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void SetFullLODRef(bool a_set);  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual bool QCanUpdateSync() const;  // 46
    virtual bool GetAllowPromoteToPersistent() const;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual NiPoint3 GetStartingAngle() const;  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void UpdateRefLight();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc, const NiPoint3* a_rotate);  // 56
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual bool IsChild() const;  // 5E
    virtual TESActorBase* GetTemplateActorBase();  // 5F
    virtual void SetTemplateActorBase(TESActorBase* a_template);  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual bool ClampToGround();  // 64
    virtual bool DetachHavok(NiAVObject* a_obj3D);  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E();  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    DoorTeleportData* GetTeleportData();  // callee at 0x301090
    ObjectRefHandle   CreateRefHandle();  // callee at 0x2f60c0

    std::uint64_t  unk20[4];    // 20
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    std::uint64_t  unk70[6];    // 70
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class ActorProcess
{
public:
    enum class FADE_STATE : std::uint32_t
    {
        kNormal = 0
    };

    FADE_STATE GetFadeState() const;  // callee at 0x6fe000
};

class Actor : public TESObjectREFR
{
public:
    // Gives the process that runs this actor.
    ActorProcess* GetCurrentProcess() const { return currentProcess; }
    std::uint8_t  unkA0[0x58];     // A0
    ActorProcess* currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class PlayerCharacter : public Actor
{
};

// The lists of the actors the game keeps running; only the called function is declared.
class ProcessLists
{
public:
    void Function786780(TESObjectREFR* a_reference);  // callee at 0x786780
};

extern Actor*           g_actor31df300;     // data at 0x31df300
extern PlayerCharacter* g_player3230778;    // data at 0x3230778
extern ProcessLists*    g_processLists219e570;  // data at 0x219e570
extern float            g_fadeTime207b0f8;  // data at 0x207b0f8
extern float            g_fadeDelay207b0e0;  // data at 0x207b0e0

class BSIntrusiveRefCounted
{
public:
    // Starts without an owner.
    BSIntrusiveRefCounted() : uiRefCount(0) {}

    std::uint32_t uiRefCount;  // 0
};

// What to do once a screen fade has ended.
class IFadeDoneCallback : public BSIntrusiveRefCounted
{
public:
    virtual ~IFadeDoneCallback();       // 00
    virtual void OnFadeComplete() = 0;  // 01
};

class TESObjectDOOR;

// Sends the player through a door once the screen is dark.
class NormalDoorFadeCallback : public IFadeDoneCallback
{
public:
    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    // Remembers the door and the placed door that was opened.
    NormalDoorFadeCallback(TESObjectDOOR* apDoor, const ObjectRefHandle& ahRef) : pDoor(apDoor), hRef(ahRef) {}
    ~NormalDoorFadeCallback() override;  // 00
    void OnFadeComplete() override;      // 01

    TESObjectDOOR*  pDoor;  // 10
    ObjectRefHandle hRef;   // 18
};
static_assert(sizeof(NormalDoorFadeCallback) == 0x20, "NormalDoorFadeCallback size");

void StartLoadingScreenFade(float afFadeTime, IFadeDoneCallback* apCallback, float afDelay);  // callee at 0x98ddd0

class BGSOpenCloseForm
{
public:
    virtual ~BGSOpenCloseForm();                                                    // 00
    virtual void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator);   // 01
    virtual void HandleClose(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // 02
    virtual void Unk_03();                                                          // 03

    static void HandleActivate(TESObjectREFR* a_target, TESObjectREFR* a_activator);  // callee at 0x1d9590
};

class TESObject : public TESForm
{
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESObject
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

class TESBoundAnimObject : public TESBoundObject
{
};
static_assert(sizeof(TESBoundAnimObject) == 0x30, "TESBoundAnimObject size");

class TESFullName : public BaseFormComponent
{
public:
    const char* fullName;  // 08
};

class TESModel : public BaseFormComponent
{
public:
    const char*    model;        // 08
    void*          textures;     // 10
    std::uint32_t* addons;       // 18
    std::uint16_t  numTextures;  // 20
    std::uint16_t  numAddons;    // 22
    std::uint32_t  unk24;        // 24
};

class TESModelTextureSwap : public TESModel
{
public:
    void*         alternateTextures;     // 28
    std::uint32_t numAlternateTextures;  // 30
    std::uint32_t unk34;                 // 34
};
static_assert(sizeof(TESModelTextureSwap) == 0x38, "TESModelTextureSwap size");

struct DestructibleObjectData;

class BGSDestructibleObjectForm : public BaseFormComponent
{
public:
    DestructibleObjectData* data;  // 08
};

class TESObjectDOOR :
    public TESBoundAnimObject,         // 00
    public TESFullName,                // 30
    public TESModelTextureSwap,        // 40
    public BGSDestructibleObjectForm,  // 78
    public BGSOpenCloseForm            // 88
{
public:
    enum Flag : std::uint8_t
    {
        kAutomatic = 1 << 1
    };

    void HandleOpen(TESObjectREFR* a_target, TESObjectREFR* a_activator) override;  // 88 slot 01, compared: 0x283f00

    void HandlePlayerTeleport(ObjectRefHandle ahRef);  // callee at 0x283ad0

    std::uint64_t           unk90;       // 90
    BGSSoundDescriptorForm* openSound;   // 98
    BGSSoundDescriptorForm* closeSound;  // A0
    BGSSoundDescriptorForm* loopSound;   // A8
    std::uint8_t            flags;       // B0
    std::uint8_t            unkB1;       // B1
    std::uint16_t           unkB2;       // B2
    std::uint32_t           unkB4;       // B4
    std::uint8_t            unkB8[0x18];  // B8
};
static_assert(sizeof(TESObjectDOOR) == 0xD0, "TESObjectDOOR size");
