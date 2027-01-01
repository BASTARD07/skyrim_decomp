// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// Adapted bodies: ImpactData::LoadGame and LoadForm from the merged skyrim_shared/refs/ImpactRecord7f6e50.cpp and its header
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_d_f4.cpp:314
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fc0000_8_f4.cpp:252
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_4_o2.cpp:640 resembles LoadForm (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00400000_o2.cpp:2659 resembles ActorCause::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_1_f5.cpp:26 resembles ActorCause::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile, TESObjectREFR, ActorCause, BGSMaterialType, TESObjectWEAP, TESAmmo, BGSExplosion, MagicItem, InventoryEntryData, OBJ_REFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views, only what the compared function uses
// Projectile::LoadGame, TESObjectREFR::LoadGame, Get3D2, a_buf, impacts, velocity, linearVelocity, light, actorCause, shooter, desiredTarget, sndHandle, sndCountdown, explosion, spell, castingSource, avEffect, projectileDBFiles, power, speedMult, range, livingTime, weaponDamage, transparency, explosionTimer, weaponSource, ammoSource, distanceMoved, scale, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// ImpactData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); nested in Projectile there
// CrashLogger names 0x7fb3b0 Projectile::ReadFromSaveGame; it is slot 0F of the virtual table, which NG names LoadGame.
// sTargetWorldObjectCount, sTargetWorldObjectIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// blinkTimer, processed: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); fBlinkTimer and bProcessed there
// followOffset, inventoryEntry: GUESS(low); as in the merged skyrim_shared/refs/Projectile_7f8a50.h
// desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, objectReference, angle, location, data, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, object, extraLists, countDelta, refCount, IncRefCount, DecRefCount, NiAVObject, NiNode, TESObjectCELL, bhkCollisionObject, bhkSimpleShapePhantom, BSLight, EffectSetting, QueuedFile, BSAnimationGraphEvent, LOADED_REF_DATA, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryEntryData::LoadGame, a_owner, a_buffer: GUESS(low); as in the merged skyrim_shared/inventory/InventoryEntryData_22a610.h
// DestroyExtraLists: GUESS(low); the name of the merged skyrim_shared/inventory/InventoryEntryData_228200.h
// FreeFunction_441fb0, a_causeID, LoadReferenceHandle17a940, a_handle: GUESS(low); as in the merged skyrim_shared/refs/Explosion.h
// LoadBlock637eb0: GUESS(low); ReadBlock16 in the merged skyrim_shared/saveload/BGSLoadGameBuffer_637eb0.h, which declares no size
// g_zeroPoint331c458, LoadForm, formID, lock90, a_data, a_size, unk*, Unk_*: GUESS(low)
// AutoMemContext, BSSimpleList, BSSpinLock, BSTEventSink, BSSoundHandle, IAnimationGraphManagerHolder, NiPoint3, NiTransform, ExtraDataList, TESForm, TESBoundObject, BSHandleRefObject, BSPointerHandle, NiPointer, BGSLoadGameBuffer, BGSLoadFormBuffer, MemoryManager, BGSPreloadable, BaseFormComponent, TESModel: from the included headers, labelled there
// TESEnchantableForm, TESImageSpaceModifiableForm: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
// EnchantmentItem, TESImageSpaceModifier, amountofEnchantment, castingType, formEnchanting, imageSpaceModifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "bsaudio/BSSoundHandle_164a40.h"
#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList_2e6870.h"
#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_6f6240.h"
#include "gamebryo/nimain/NiTransform_73c5c0.h"
#include "skyrim_shared/extradata/ExtraDataList_2f3bf0.h"
#include "skyrim_shared/forms/TESForm_3f2180.h"
#include "skyrim_shared/refs/BSPointerHandle_5e4540.h"
#include "skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h"

class BSLight;
class EffectSetting;
class EnchantmentItem;
class NiAVObject;
class NiNode;
class QueuedFile;
class TESImageSpaceModifier;
class TESObjectCELL;
class bhkCollisionObject;
class bhkSimpleShapePhantom;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

// The types a saved form identifier is checked against, as far as the check needs them: name and base.
class BGSMaterialType : public TESForm
{
};

class TESObjectWEAP : public TESBoundObject, public TESFullName
{
};

class TESAmmo : public TESBoundObject, public TESFullName
{
};

class TESEnchantableForm : public BaseFormComponent
{
public:
    EnchantmentItem* formEnchanting;       // 08
    std::uint16_t    castingType;          // 10
    std::uint16_t    amountofEnchantment;  // 12
};

class TESImageSpaceModifiableForm : public BaseFormComponent
{
public:
    TESImageSpaceModifier* imageSpaceModifying;  // 08
};

class BGSExplosion :
    public TESBoundObject,              // 00
    public TESFullName,                 // 30
    public TESModel,                    // 40
    public TESEnchantableForm,          // 68
    public BGSPreloadable,              // 80
    public TESImageSpaceModifiableForm  // 88
{
};

class MagicItem : public TESBoundObject, public TESFullName
{
};

// What a placed object is, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world. The merged TESObjectREFR_69ff80.h leaves out that this class has a LoadGame of its own.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    ~TESObjectREFR() override;                        // 00
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, callee at 0x2e0c70
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F(); virtual void Unk_A0();
    virtual void Unk_A1();

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList    extraList;     // 70
    BSSpinLock       lock90;        // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// What an actor has set going.
class ActorCause
{
public:
    // Counts one more holder.
    void IncRefCount()
    {
        // the count is shared across threads
        _InterlockedIncrement(&refCount);
    }
    void DecRefCount();  // callee at 0x441f30

    std::uint8_t unk00[0x14];  // 00
    long         refCount;     // 14
};
static_assert(offsetof(ActorCause, refCount) == 0x14, "ActorCause::refCount offset");

// One item of an inventory, with the stacks that differ from the plain object.
class InventoryEntryData
{
public:
    InventoryEntryData();   // callee at 0x227ed0
    ~InventoryEntryData();  // callee at 0x228110

    // Entries come from the game heap; the global operator delete gives them back.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void LoadGame(BGSLoadGameBuffer* a_buffer, TESObjectREFR* a_owner);  // callee at 0x22a610
    void DestroyExtraLists();                                            // callee at 0x228200

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

ActorCause* FreeFunction_441fb0(std::int32_t a_causeID);                                          // callee at 0x441fb0
bool        LoadReferenceHandle17a940(BGSLoadGameBuffer* a_buffer, ObjectRefHandle* a_handle);     // callee at 0x17a940
void        LoadBlock637eb0(BGSLoadGameBuffer* a_buffer, void* a_data, std::uint32_t a_size);     // callee at 0x637eb0

// Reads a form id and gives the form it names, if that is of the wanted class.
template <class T>
inline T* LoadForm(BGSLoadGameBuffer* a_buffer)
{
    std::uint32_t formID = 0;
    a_buffer->ReadFormID(formID);
    return dynamic_cast<T*>(TESForm::LookupByID(formID));
}

// What a projectile hit, and where.
struct ImpactData
{
    // A hit nothing is known about yet.
    ImpactData() :
        desiredTargetLoc(g_zeroPoint331c458), negativeVelocity(g_zeroPoint331c458), colObj(nullptr), material(nullptr),
        damageRootNodeType(-1), collidedLayer(0), damageRootNode(nullptr), impactResult(0), sTargetWorldObjectCount(0),
        sTargetWorldObjectIndex(0), processed(false), unk49(false)
    {
    }

    // Impacts come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Reads the saved members; the material is saved as a form id. The two objects of the 3D are not in the save.
    void LoadGame(BGSLoadGameBuffer* a_buffer)
    {
        a_buffer->LoadDataEndian(&desiredTargetLoc, sizeof(desiredTargetLoc), sizeof(float));
        a_buffer->LoadDataEndian(&negativeVelocity, sizeof(negativeVelocity), sizeof(float));
        material = LoadForm<BGSMaterialType>(a_buffer);
        a_buffer->LoadValue(damageRootNodeType);
        a_buffer->LoadValue(processed);
        a_buffer->LoadValue(sTargetWorldObjectCount);
        a_buffer->LoadValue(sTargetWorldObjectIndex);
        LoadReferenceHandle17a940(a_buffer, &collidee);
        a_buffer->LoadValue(collidedLayer);
        a_buffer->LoadValue(impactResult);
        a_buffer->LoadValue(unk49);
    }

    NiPoint3            desiredTargetLoc;         // 00
    NiPoint3            negativeVelocity;         // 0C
    ObjectRefHandle     collidee;                 // 18
    bhkCollisionObject* colObj;                   // 20
    BGSMaterialType*    material;                 // 28
    std::int32_t        damageRootNodeType;       // 30
    std::int32_t        collidedLayer;            // 34
    NiNode*             damageRootNode;           // 38
    std::int32_t        impactResult;             // 40
    std::int16_t        sTargetWorldObjectCount;  // 44
    std::int16_t        sTargetWorldObjectIndex;  // 46
    bool                processed;                // 48
    bool                unk49;                    // 49
};
static_assert(offsetof(ImpactData, damageRootNode) == 0x38, "ImpactData::damageRootNode offset");
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

// A shot on its way.
class Projectile : public TESObjectREFR
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F, compared: 0x7fb3b0

    BSSimpleList<ImpactData*> impacts;            // 0A0
    NiTransform               followOffset;       // 0B0
    std::uint32_t             unkE4;              // 0E4
    bhkSimpleShapePhantom*    unkE8;              // 0E8
    BSSpinLock                unkF0;              // 0F0
    NiPoint3                  velocity;           // 0F8
    NiPoint3                  linearVelocity;     // 104
    BSLight*                  light;              // 110
    void*                     unk118;             // 118
    NiPointer<ActorCause>     actorCause;         // 120
    ObjectRefHandle           shooter;            // 128
    ObjectRefHandle           desiredTarget;      // 12C
    BSSoundHandle             sndHandle;          // 130
    BSSoundHandle             sndCountdown;       // 13C
    std::uint32_t*            unk148;             // 148
    InventoryEntryData*       inventoryEntry;     // 150
    BGSExplosion*             explosion;          // 158
    MagicItem*                spell;              // 160
    std::uint32_t             castingSource;      // 168
    EffectSetting*            avEffect;           // 170
    QueuedFile*               projectileDBFiles;  // 178
    std::uint64_t             unk180;             // 180
    std::uint64_t             unk188;             // 188
    float                     power;              // 190
    float                     speedMult;          // 194
    float                     range;              // 198
    float                     livingTime;         // 19C
    float                     weaponDamage;       // 1A0
    float                     transparency;       // 1A4
    float                     explosionTimer;     // 1A8
    float                     blinkTimer;         // 1AC
    float                     unk1B0;             // 1B0
    float                     unk1B4;             // 1B4
    TESObjectWEAP*            weaponSource;       // 1B8
    TESAmmo*                  ammoSource;         // 1C0
    float                     distanceMoved;      // 1C8
    float                     unk1CC;             // 1CC
    float                     scale;              // 1D0
    std::uint32_t             flags;              // 1D4
    bool                      unk1D8;             // 1D8
    bool                      unk1D9;             // 1D9
};
static_assert(offsetof(Projectile, followOffset) == 0xB0, "Projectile::followOffset offset");
static_assert(offsetof(Projectile, velocity) == 0xF8, "Projectile::velocity offset");
static_assert(offsetof(Projectile, actorCause) == 0x120, "Projectile::actorCause offset");
static_assert(offsetof(Projectile, inventoryEntry) == 0x150, "Projectile::inventoryEntry offset");
static_assert(offsetof(Projectile, power) == 0x190, "Projectile::power offset");
static_assert(offsetof(Projectile, weaponSource) == 0x1B8, "Projectile::weaponSource offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
