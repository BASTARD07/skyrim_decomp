// Source exposure: mixed (the pinned image listing; community declarations and one body; sibling names of fnv_decomp; CrashLogger PDB names; run-time type information; merged units; the sources the included headers name).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NiTArray::NiTArray (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h, MIT), as in the merged gamebryo/nimain/NiTArray_2d6180.h; NiTNewInterface::NewArray as in the merged leaves/NiTNewInterface.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:795 resembles NiTArray::NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14038ed20.cpp:127 resembles BSParticleShaderEmitter::operator new (this part of the file was read while drafting; nothing was adapted from it; CC0-1.0)
// NiObject, NiRefObject, AsGeometry, IncRefCount, DecRefCount, BSTArray: from gamebryo/nimain/NiObject.h, gamebryo/nimain/NiRefObject.h and bscore/BSTArray_3c39c0.h, labelled there
// NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject, MemoryManager, BSTEventSink, IAnimationGraphManagerHolder, BSAnimationGraphEvent: from the included headers, labelled there
// TESForm, TESBoundObject, TESFullName, TESSpellList, BGSKeywordForm, BGSKeyword, BSFixedString, BaseFormComponent, FormType: from forms/TESForm_6b3a20.h, labelled there
// ReferenceEffect, BSTempEffect, ReferenceEffectController: EXE_RTTI STANDIN; as in the merged ReferenceEffect_36d190.h and refs/TESObjectREFR_36d190.h, whose scene objects have no name for the slot AsGeometry
// ShaderReferenceEffect, TESEffectShader, BSParticleShaderProperty, BSParticleShaderEmitter, BSParticleShaderObjectEmitter: EXE_RTTI STANDIN; declared again because the emitters of the merged ShaderReferenceEffect_5e05e0.h have no virtual functions and no full size
// TESObjectREFR, Actor, TESRace, TESDescription, BGSSkinForm, BGSBipedObjectForm, NiObjectNET, NiAVObject, NiNode, BSParticleShaderGeometryEmitter, BSParticleShaderRayEmitter, BSParticleShaderCollisionEmitter, NiTArray, NiTObjectArray, NiTNewInterface: EXE_RTTI STANDIN; partial views
// fileOffset, descriptionText, BGSAttackDataForm, BGSAttackDataForm::attackDataMap, skin, race, GetRace, ActorHandle, ObjectRefHandle, DEFAULT_OBJECT, kKeywordUseGeometryEmitter, BGSDefaultObjectManager, GetSingleton, GetObject, objects, objectInit, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BIPED_MODEL::bipedObjectSlots, BIPED_MODEL::armorType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the record there, laid out flat here
// kFormTypeActivator: GUESS(low); named after FormType::Activator of the community header
// EMITTER_TYPE, kGeometry, kCollision, kRay, ParticleData, XPos, YPos, ZPos, age, XVel, YVel, ZVel, lifeAdjust, rotationStart, rotationSpeed, speedMult, texCoordU, texCoordV, vertexX, vertexY, GetBoundsObject, Generate, CollectObjects, GetObjectCount, GetObjectAt, a_targetRoot, a_depthLimit, a_arg1, a_arg2, a_arg3, a_index, property, emitterType, particleCount, alpha, generateReminder, maxParticleRatio, textureAnims, instanceData, targetRoot, boundsObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEvent, GetElapsedTime, GetScale, SwitchAttachedRoot, GetSourcePosition, GetUseSourcePosition, GetNoInitialFlare, GetEffectPersists, GetGoryVisuals, RemoveHitEffect, GetTargetReference, GetHitEffectArt, GetHitEffectShader, GetManagerHandlesSaveLoad, GetAttachRoot, GetParticleAttachExtent, GetUseParticleAttachExtent, GetDoParticles, GetParticlesUseLocalSpace, GetUseRootWorldRotate, GetIsRootActor, EffectShouldFaceTarget, GetFacingTarget, GetShaderUseParentCell, EffectAttachesToCamera, EffectRotatesWithCamera, GetAllowTargetRoot, IsReadyForAttach, SetWindPoint, GetWindPoint, GetAllowNo3D, a_point: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Initialize, Attach, Detach, Update, Get3D, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, Init, Suspend, Resume, ClearTarget, UpdateParentCell, UpdatePosition, GetAttached, DetachImpl, lifetime, cell, initialized, effectID, controller, target, aimAtTarget, finished, ownController, effectData, flags, pushCount, kVisible, a_event, a_root, a_attachRoot, a_effect, a_set: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSParticleShaderGeometryEmitter::BSParticleShaderGeometryEmitter: CRASHLOGGER_PDB(59818@2026.10.24)
// OBJ_REFR::objectReference, EffectShaderData::sceneGraphEmitDepthLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of the records there, laid out flat here
// NiTNewInterface::NewArray, count: GUESS(low); as in the merged leaves/NiTNewInterface.h
// NiTArray::NiTArray, a_maxSize, a_growBy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// m_pBase, m_usMaxSize, m_usSize, m_usESize, m_usGrowBy: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); as in the merged gamebryo/nimain/NiTArray_2d6180.h
// BSParticleShaderGeometryEmitter::objects, EmitterObject, NameFilter, a_name: GUESS(low); as in the merged gamebryo/niparticle/BSParticleShaderGeometryEmitter_1535650.h
// kDefaultObjectCount: OBSERVED; the number of objects this build makes room for
// colliders: GUESS(low); as in the merged gamebryo/niparticle/BSParticleShaderCollisionEmitter_5e1ec0.h
// Function5e18b0: GUESS(low); a filter for the emitters, so it takes a name here, where the merged unmapped/support/FreeFunction_5e18b0.h has a bare pointer to one
// Function5e1440: GUESS(low); as in the merged ShaderReferenceEffect_5e05e0.h
// Function1533280, Function1534ef0, g_playerHandle3230774, TargetPointer, extent, index, a_filter, a_type, a_extent, a_size, a_property, a_emitter, a_time, a_buffer, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3c39c0.h"
#include "../../bscore/MemoryManager.h"
#include "../../declarations/BSTEventSink.h"
#include "../../gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "../../gamebryo/nimain/NiObject.h"
#include "../forms/TESForm_6b3a20.h"
#include "../refs/BSPointerHandleLookup.h"

class BGSArtObject;
class BGSAttackDataMap;
class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class NiPoint3;
class ReferenceEffect;
class TESEffectShader;
class TESObjectARMO;
class TESObjectCELL;

// The kind of an object that is activated; the included list of kinds leaves it out.
constexpr FormType kFormTypeActivator = static_cast<FormType>(24);

// The default object this unit asks for.
enum class DEFAULT_OBJECT : std::uint32_t
{
    kKeywordUseGeometryEmitter = 160
};

// The number of default objects in this build.
constexpr std::uint32_t kDefaultObjectCount = 372;

// The parts of a race before its keywords. Partial views: their own functions are left out.
class TESDescription : public BaseFormComponent
{
public:
    std::uint32_t fileOffset;       // 08
    std::uint32_t descriptionText;  // 0C
};

class BGSSkinForm : public BaseFormComponent
{
public:
    TESObjectARMO* skin;  // 08
};

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    std::uint32_t bipedObjectSlots;  // 08
    std::uint32_t armorType;         // 0C
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    BGSAttackDataMap* attackDataMap;  // 08, held by a counted pointer
};

// Partial view: the members are left out.
class TESRace :
    public TESForm,             // 000
    public TESFullName,         // 020
    public TESDescription,      // 030
    public TESSpellList,        // 040
    public BGSSkinForm,         // 050
    public BGSBipedObjectForm,  // 060
    public BGSKeywordForm,      // 070
    public BGSAttackDataForm    // 088
{
};
static_assert(offsetof(TESRace, keywords) == 0x78, "TESRace::keywords offset");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    TESBoundObject* objectReference;  // 040
    std::uint8_t    unk048[0x58];     // 048
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");

class Actor : public TESObjectREFR
{
public:
    // The race of the actor.
    TESRace* GetRace() const { return race; }

    std::uint8_t unk0A0[0x158];  // 0A0
    TESRace*     race;           // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");

using ActorHandle = BSPointerHandle<Actor>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using TargetPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

extern const ActorHandle g_playerHandle3230774;  // data at 0x3230774

class BGSDefaultObjectManager : public TESForm
{
public:
    BGSDefaultObjectManager();            // callee at 0x31b830
    ~BGSDefaultObjectManager() override;  // 00

    // The shared manager, built on first use.
    static BGSDefaultObjectManager* GetSingleton()
    {
        static BGSDefaultObjectManager singleton;
        return &singleton;
    }

    // The form with the given number, or null when it was never set.
    TESForm* GetObject(DEFAULT_OBJECT a_object) const
    {
        const std::uint32_t index = static_cast<std::uint32_t>(a_object);
        return objectInit[index] ? objects[index] : nullptr;
    }

    TESForm* objects[kDefaultObjectCount];     // 020
    bool     objectInit[kDefaultObjectCount];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// Partial views: only the counting and the casts of the base are used.
class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

class NiNode : public NiAVObject
{
};

class BSParticleShaderEmitter;

class BSParticleShaderProperty
{
public:
    void Function1533280(BSParticleShaderEmitter* a_emitter);  // callee at 0x1533280
};

class BSParticleShaderEmitter : public NiRefObject
{
public:
    enum class EMITTER_TYPE : std::uint16_t
    {
        kGeometry = 0,
        kCollision = 1,
        kRay = 2
    };

    struct ParticleData
    {
        float        XPos;           // 00
        float        YPos;           // 04
        float        ZPos;           // 08
        float        age;            // 0C
        float        XVel;           // 10
        float        YVel;           // 14
        float        ZVel;           // 18
        float        lifeAdjust;     // 1C
        float        rotationStart;  // 20
        float        rotationSpeed;  // 24
        float        speedMult;      // 28
        std::uint8_t texCoordU;      // 2C
        std::uint8_t texCoordV;      // 2D
        std::uint8_t vertexX;        // 2E
        std::uint8_t vertexY;        // 2F
    };
    static_assert(sizeof(ParticleData) == 0x30, "ParticleData size");

    // An emitter of the given kind without particles.
    explicit BSParticleShaderEmitter(EMITTER_TYPE a_type) :
        property(nullptr), emitterType(a_type), particleCount(0), alpha(1.0f), generateReminder(0.5f), maxParticleRatio(1.0f), textureAnims(nullptr)
    {}
    ~BSParticleShaderEmitter() override;                                                // 00
    virtual NiAVObject* GetBoundsObject();                                              // 02
    virtual bool        Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) = 0;  // 03

    // Emitters come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Function1534ef0();  // callee at 0x1534ef0

    BSParticleShaderProperty* property;          // 010
    EMITTER_TYPE              emitterType;       // 018
    std::uint16_t             particleCount;     // 01A
    float                     alpha;             // 01C
    float                     generateReminder;  // 020
    float                     maxParticleRatio;  // 024
    void*                     textureAnims;      // 028
    ParticleData              instanceData[78];  // 030
};
static_assert(sizeof(BSParticleShaderEmitter) == 0xED0, "BSParticleShaderEmitter size");

// Says whether a part with this name is to be left out.
using NameFilter = bool (*)(const BSFixedString& a_name);

class BSParticleShaderObjectEmitter : public BSParticleShaderEmitter
{
public:
    explicit BSParticleShaderObjectEmitter(EMITTER_TYPE a_type) : BSParticleShaderEmitter(a_type) {}
    ~BSParticleShaderObjectEmitter() override;  // 00, callee at 0x5e1cb0
    NiAVObject* GetBoundsObject() override;     // 02
    virtual void          CollectObjects(NiAVObject* a_targetRoot, std::uint16_t a_depthLimit, std::uint16_t a_arg3, NameFilter a_filter) = 0;  // 04
    virtual std::uint32_t GetObjectCount() = 0;                  // 05
    virtual NiAVObject*   GetObjectAt(std::size_t a_index) = 0;  // 06

    NiPointer<NiAVObject> targetRoot;    // ED0
    NiAVObject*           boundsObject;  // ED8
};
static_assert(sizeof(BSParticleShaderObjectEmitter) == 0xEE0, "BSParticleShaderObjectEmitter size");

struct EmitterObject;

class BSParticleShaderGeometryEmitter : public BSParticleShaderObjectEmitter
{
public:
    BSParticleShaderGeometryEmitter();  // callee at 0x5e1910
    ~BSParticleShaderGeometryEmitter() override;
    bool          Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) override;
    void          CollectObjects(NiAVObject* a_targetRoot, std::uint16_t a_depthLimit, std::uint16_t a_arg3, NameFilter a_filter) override;
    std::uint32_t GetObjectCount() override;
    NiAVObject*   GetObjectAt(std::size_t a_index) override;

    BSTArray<EmitterObject> objects;  // EE0
    std::uint64_t           unkEF8;   // EF8
};
static_assert(sizeof(BSParticleShaderGeometryEmitter) == 0xF00, "BSParticleShaderGeometryEmitter size");

class BSParticleShaderRayEmitter : public BSParticleShaderObjectEmitter
{
public:
    // An emitter whose rays have the given length.
    explicit BSParticleShaderRayEmitter(float a_extent) : BSParticleShaderObjectEmitter(EMITTER_TYPE::kRay), extent(a_extent) {}
    ~BSParticleShaderRayEmitter() override;
    bool          Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) override;
    void          CollectObjects(NiAVObject* a_targetRoot, std::uint16_t a_depthLimit, std::uint16_t a_arg3, NameFilter a_filter) override;
    std::uint32_t GetObjectCount() override;
    NiAVObject*   GetObjectAt(std::size_t a_index) override;

    NiPointer<NiAVObject> unkEE0;  // EE0
    float                 extent;  // EE8
    std::uint32_t         unkEEC;  // EEC
};
static_assert(sizeof(BSParticleShaderRayEmitter) == 0xEF0, "BSParticleShaderRayEmitter size");

// Allocation policy of an array whose elements need construction and destruction.
template <class T>
class NiTNewInterface
{
public:
    // Makes a block of elements.
    static T* NewArray(unsigned int count) { return new T[count]; }
};

template <class T, class Allocator>
class NiTArray
{
public:
    // An array with room for a_maxSize elements, none of them in use.
    NiTArray(unsigned int a_maxSize = 0, unsigned int a_growBy = 1) :
        m_usMaxSize(static_cast<std::uint16_t>(a_maxSize)), m_usSize(0), m_usESize(0), m_usGrowBy(static_cast<std::uint16_t>(a_growBy))
    {
        if (m_usMaxSize > 0) {
            m_pBase = Allocator::NewArray(m_usMaxSize);
        } else {
            m_pBase = nullptr;
        }
    }
    virtual ~NiTArray();  // 00

    T*            m_pBase;      // 08
    std::uint16_t m_usMaxSize;  // 10
    std::uint16_t m_usSize;     // 12
    std::uint16_t m_usESize;    // 14
    std::uint16_t m_usGrowBy;   // 16
};

template <class T>
class NiTObjectArray : public NiTArray<T, NiTNewInterface<T>>
{
public:
    ~NiTObjectArray() override;  // 00
};

class BSParticleShaderCollisionEmitter : public BSParticleShaderObjectEmitter
{
public:
    // An emitter without colliders.
    BSParticleShaderCollisionEmitter() : BSParticleShaderObjectEmitter(EMITTER_TYPE::kCollision) {}
    ~BSParticleShaderCollisionEmitter() override;
    bool          Generate(bool a_arg1, NiPoint3& a_arg2, NiPoint3& a_arg3) override;
    void          CollectObjects(NiAVObject* a_targetRoot, std::uint16_t a_depthLimit, std::uint16_t a_arg3, NameFilter a_filter) override;
    std::uint32_t GetObjectCount() override;
    NiAVObject*   GetObjectAt(std::size_t a_index) override;

    NiTObjectArray<NiPointer<NiNode>> colliders;  // EE0
    std::uint64_t                     unkEF8;     // EF8
};
static_assert(sizeof(BSParticleShaderCollisionEmitter) == 0xF00, "BSParticleShaderCollisionEmitter size");

bool Function5e18b0(const BSFixedString& a_name);  // callee at 0x5e18b0

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();                                               // 00
    virtual void             HandleEvent(const BSFixedString& a_event);                 // 01
    virtual float            GetElapsedTime();                                          // 02
    virtual float            GetScale();                                                // 03
    virtual void             SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3&  GetSourcePosition();                                       // 05
    virtual bool             GetUseSourcePosition();                                    // 06
    virtual bool             GetNoInitialFlare();                                       // 07
    virtual bool             GetEffectPersists();                                       // 08
    virtual bool             GetGoryVisuals();                                          // 09
    virtual void             RemoveHitEffect(ReferenceEffect* a_effect);                // 0A
    virtual TESObjectREFR*   GetTargetReference() = 0;                                  // 0B
    virtual BGSArtObject*    GetHitEffectArt() = 0;                                     // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;                                  // 0D
    virtual bool             GetManagerHandlesSaveLoad() = 0;                           // 0E
    virtual NiAVObject*      GetAttachRoot();                                           // 0F
    virtual float            GetParticleAttachExtent();                                 // 10
    virtual bool             GetUseParticleAttachExtent();                              // 11
    virtual bool             GetDoParticles();                                          // 12
    virtual bool             GetParticlesUseLocalSpace();                               // 13
    virtual bool             GetUseRootWorldRotate();                                   // 14
    virtual bool             GetIsRootActor();                                          // 15
    virtual bool             GetClearWhenCellIsUnloaded();                              // 16
    virtual bool             EffectShouldFaceTarget();                                  // 17
    virtual TESObjectREFR*   GetFacingTarget();                                         // 18
    virtual bool             GetShaderUseParentCell();                                  // 19
    virtual bool             EffectAttachesToCamera();                                  // 1A
    virtual bool             EffectRotatesWithCamera();                                 // 1B
    virtual bool             GetAllowTargetRoot();                                      // 1C
    virtual bool             IsReadyForAttach();                                        // 1D
    virtual void             SetWindPoint(const NiPoint3& a_point);                     // 1E
    virtual const NiPoint3&  GetWindPoint();                                            // 1F
    virtual bool             GetAllowNo3D();                                            // 20
    virtual void             SaveGame(BGSSaveGameBuffer* a_buffer);                     // 21
    virtual void             LoadGame(BGSLoadGameBuffer* a_buffer);                     // 22
};

class TESEffectShader : public TESForm
{
public:
    std::uint8_t  unk020[0x19C];             // 020
    std::uint32_t sceneGraphEmitDepthLimit;  // 1BC
};
static_assert(offsetof(TESEffectShader, sceneGraphEmitDepthLimit) == 0x1BC, "TESEffectShader::sceneGraphEmitDepthLimit offset");

class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;                                               // 00
    virtual void          Initialize();                                     // 25
    virtual void          Attach();                                         // 26
    virtual void          Detach();                                         // 27
    virtual bool          Update(float a_time);                             // 28
    virtual NiAVObject*   Get3D() const;                                    // 29
    virtual bool          GetManagerHandlesSaveLoad() const;                // 2A
    virtual bool          GetClearWhenCellIsUnloaded() const;               // 2B
    virtual std::uint32_t GetType() const;                                  // 2C
    virtual void          SaveGame(BGSSaveGameBuffer* a_buffer);            // 2D
    virtual void          LoadGame(BGSLoadGameBuffer* a_buffer);            // 2E
    virtual void          FinishLoadGame(BGSLoadGameBuffer* a_buffer);      // 2F
    virtual bool          IsInterfaceEffect() const;                        // 30
    virtual void          SetInterfaceEffect(bool a_set);                   // 31
    virtual bool          GetStackable() const;                             // 32
    virtual bool          GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void          Push();                                           // 34
    virtual void          Pop();                                            // 35

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

class ReferenceEffect : public BSTempEffect
{
public:
    virtual void        Init();                                  // 36
    virtual void        Suspend();                               // 37
    virtual void        Resume();                                // 38
    virtual void        ClearTarget();                           // 39
    virtual void        UpdateParentCell(NiAVObject* a_object);  // 3A
    virtual void        UpdatePosition();                        // 3B
    virtual NiAVObject* GetAttachRoot();                         // 3C
    virtual bool        GetAttached();                           // 3D
    virtual void        DetachImpl();                            // 3E

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kVisible = 1u << 0;

    BSParticleShaderObjectEmitter* Function5e1440(BSParticleShaderProperty* a_property);  // compared: 0x5e1440

    std::uint8_t     unk048[0xC0];  // 048
    TESEffectShader* effectData;    // 108
    std::uint8_t     unk110[0x20];  // 110
    std::uint32_t    flags;         // 130
    std::uint32_t    pushCount;     // 134
};
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "ShaderReferenceEffect::flags offset");
static_assert(sizeof(ShaderReferenceEffect) == 0x138, "ShaderReferenceEffect size");
