// Source exposure: mixed (community headers; Fallout 4 sibling decompilation, adapted; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403f4250.cpp:261 (TESObjectREFR::ApplyDecal)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:20 resembles operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Community source: operator- resembles powerof3/CommonLibSSE@654e55f src/RE/N/NiPoint3.cpp:147 (named by the origin check after the code was written; not opened; nothing was adapted from it)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nicapsulebv.cpp:137 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/particleshaderproperty.cpp:527 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_f_f2_mnipoint3.cpp:120 resembles operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408c0000_5_o2.cpp:321 resembles operator-= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_8_o2.cpp:1176 resembles TESObjectREFR::GetRotationMatrix (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:35965 resembles GetMatrixCol (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::ApplyDecal and GetMatrixCol, after the cited sibling file; TESObjectREFR::GetRotationMatrix, from the merged skyrim_shared/refs/TESObjectREFR_2f1b80.h
// TESObjectREFR::ApplyDecal, BGSDecalGroup, BGSDecalGroup::BGSDecalGroup, GetMatrixCol: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR, TESObjectREFR::GetDecalGroup, OBJ_REFR, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, preDestroyed, BGSTextureSet, BGSTextureSet::decalData, BGSProjectile, TESObjectCELL, GetbhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial views
// DecalData, DECAL_DATA_DATA, decalMinWidth, decalMaxWidth, decalMinHeight, decalMaxHeight, depth, shininess, parallaxScale, parallaxPasses, flags, color, kParallax, kAlphaBlending, kAlphaTesting, kNoSubtextures, data, LOADED_REF_DATA, BSAnimationGraphEvent, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, IAnimationGraphManagerHolder, BGSDestructibleObjectForm, BaseFormComponent, TESFullName, TESModel: from the included headers, labelled there
// RandomGenerator, GetSingleton, GetRandomNumber, RandomNumber, a_limit: GUESS(low); as in the merged skyrim_shared/pathfinding/BSNavmesh_11e43d0.h
// ExtraDataList_2e40c0, NiMatrix3_2e40c0: GUESS(low); views of the classes they are named after, because the included headers do not declare the functions
// SetEulerAnglesXYZ, GetRotationMatrix, AsActor, GetTextureSet, GetBaseFormType, SetDecalGroup, kNoForm, SetMatrixCol, Function1053470, Function1d6e40, kTextureSetForm, kProjectileForm, g_decalManager21a3df8, decals, decalTextureSet, col, a_matrix, a_mat, a_col, a_world, a_origin, a_direction, a_objects, a_least, a_most, a_vector, a_factor, a_point, a_group, a_x, a_y, a_z, a_size, a_unk*, unk*, Unk_*: GUESS(low)
// BGSPreloadable: EXE_RTTI STANDIN; partial views, with the bases that the run-time type information gives
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSTArray_ce0980.h"
#include "declarations/BSTEventSink.h"
#include "gamebryo/nianimation/IAnimationGraphManagerHolder_194880.h"
#include "skyrim_shared/extradata/ExtraDataList_6b3a20.h"
#include "skyrim_shared/forms/BGSDecalManager_200160.h"
#include "skyrim_shared/forms/TESForm_6b3a20.h"

class bhkWorld;
struct BSAnimationGraphEvent;
struct LOADED_REF_DATA;

constexpr FormType kNoForm = static_cast<FormType>(0);
constexpr FormType kTextureSetForm = static_cast<FormType>(7);
constexpr FormType kProjectileForm = static_cast<FormType>(50);

// The size and the look of the decals that a texture set makes.
struct DECAL_DATA_DATA
{
    enum Flag : std::uint8_t
    {
        kParallax = 1 << 0,
        kAlphaBlending = 1 << 1,
        kAlphaTesting = 1 << 2,
        kNoSubtextures = 1 << 3
    };

    float         decalMinWidth;   // 00
    float         decalMaxWidth;   // 04
    float         decalMinHeight;  // 08
    float         decalMaxHeight;  // 0C
    float         depth;           // 10
    float         shininess;       // 14
    float         parallaxScale;   // 18
    std::uint8_t  parallaxPasses;  // 1C
    std::uint8_t  flags;           // 1D
    std::uint16_t unk1E;           // 1E
    std::uint32_t color;           // 20, one byte each for red, green and blue
};
static_assert(sizeof(DECAL_DATA_DATA) == 0x24, "DECAL_DATA_DATA size");

struct DecalData
{
    DECAL_DATA_DATA data;  // 00
};

// Partial view: the bases after the first one and the textures are left out.
class BGSTextureSet : public TESBoundObject
{
public:
    std::uint64_t unk30[18];  // 30
    DecalData*    decalData;  // C0
};
static_assert(offsetof(BGSTextureSet, decalData) == 0xC0, "BGSTextureSet::decalData offset");

// The base of forms whose models can be loaded ahead. Partial view.
class BGSPreloadable : public BaseFormComponent
{
};

// Partial view: most of the data is left out.
class BGSProjectile :
    public TESBoundObject,            // 00
    public TESFullName,               // 30
    public TESModel,                  // 40
    public BGSPreloadable,            // 68
    public BGSDestructibleObjectForm  // 70
{
public:
    std::uint64_t  unk80[15];        // 80
    BGSTextureSet* decalTextureSet;  // F8
};
static_assert(offsetof(BGSProjectile, decalTextureSet) == 0xF8, "BGSProjectile::decalTextureSet offset");

// Partial view: the members are left out.
class TESObjectCELL : public TESForm, public TESFullName
{
public:
    bhkWorld* GetbhkWorld() const;  // callee at 0x2be9b0
};

// The decals placed for one reference.
class BGSDecalGroup
{
public:
    // Starts without decals.
    BGSDecalGroup(bool a_unk00, bool a_unk01) : unk00(a_unk00), unk01(a_unk01) {}

    static void* operator new(std::size_t a_size);  // callee at 0x10b9f0

    bool            unk00;  // 00
    bool            unk01;  // 01
    BSTArray<void*> decals;  // 08
    BSTArray<void*> unk20;   // 20
};
static_assert(sizeof(BGSDecalGroup) == 0x38, "BGSDecalGroup size");

// The extra data of a reference; the included header does not declare the function.
class ExtraDataList_2e40c0 : public ExtraDataList
{
public:
    void SetDecalGroup(BGSDecalGroup* a_group);  // callee at 0x166b20
};

// A rotation that can be set from three angles; the included header does not declare the function.
class NiMatrix3_2e40c0 : public NiMatrix3
{
public:
    void SetEulerAnglesXYZ(float a_x, float a_y, float a_z);  // callee at 0xede280
};

// What a placed object is, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// An object placed in the world.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F(); virtual void Unk_40();
    virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46();
    virtual void Unk_47(); virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C();
    virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F(); virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52();
    virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57(); virtual void Unk_58();
    virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E();
    virtual void Unk_5F(); virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64();
    virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67(); virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A();
    virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F(); virtual void Unk_70();
    virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76();
    virtual void Unk_77(); virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C();
    virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F(); virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82();
    virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87(); virtual void Unk_88();
    virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E();
    virtual void Unk_8F(); virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94();
    virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97(); virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A();
    virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E();
    virtual BGSDecalGroup* GetDecalGroup() const;  // 9F
    virtual void Unk_A0(); virtual void Unk_A1();

    void ApplyDecal();  // compared: 0x2e40c0

    // This reference if it is an actor, otherwise null.
    const TESObjectREFR* AsActor() const { return formType == FormType::ActorCharacter ? this : nullptr; }

    // The type of the object that this reference places, kNoForm without one.
    FormType GetBaseFormType() const { return data.objectReference ? data.objectReference->formType : kNoForm; }

    // The texture set that this reference places, or the one of its projectile.
    BGSTextureSet* GetTextureSet() const
    {
        TESBoundObject* const object = data.objectReference;
        if (object) {
            if (object->formType == kTextureSetForm) {
                return static_cast<BGSTextureSet*>(object);
            }
            if (object->formType == kProjectileForm) {
                return static_cast<BGSProjectile*>(object)->decalTextureSet;
            }
        }
        return nullptr;
    }

    // The rotation of a reference; an actor only turns around the upright axis.
    void GetRotationMatrix(NiMatrix3_2e40c0& a_matrix) const
    {
        if (AsActor()) {
            a_matrix.SetEulerAnglesXYZ(0.0f, 0.0f, data.angle.z);
        } else {
            a_matrix.SetEulerAnglesXYZ(data.angle.x, data.angle.y, data.angle.z);
        }
    }

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    ExtraDataList_2e40c0 extraList;  // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

// The game's own generator of random numbers.
class RandomGenerator
{
public:
    static RandomGenerator* GetSingleton();                   // callee at 0x1ea850
    std::uint32_t           GetRandomNumber(std::uint32_t a_limit);  // callee at 0xce44e0
};

float Function1d6e40(float a_least, float a_most);  // callee at 0x1d6e40; guess: a random number between the two

// guess: collects the objects that a ray meets.
void Function1053470(bhkWorld* a_world, const NiPoint3& a_origin, NiPoint3 a_direction, BSTArray<NiAVObject*>& a_objects);  // callee at 0x1053470

extern BGSDecalManager* g_decalManager21a3df8;  // rva: 0x21a3df8

// The opposite vector.
inline NiPoint3 operator-(const NiPoint3& a_vector) { return NiPoint3(-a_vector.x, -a_vector.y, -a_vector.z); }

// The vector made longer or shorter.
inline NiPoint3 operator*(const NiPoint3& a_vector, float a_factor)
{
    return NiPoint3(a_vector.x * a_factor, a_vector.y * a_factor, a_vector.z * a_factor);
}

// Moves a point against a vector.
inline NiPoint3& operator-=(NiPoint3& a_point, const NiPoint3& a_vector)
{
    a_point.x -= a_vector.x;
    a_point.y -= a_vector.y;
    a_point.z -= a_vector.z;
    return a_point;
}

// A column of a rotation: the direction that the axis of this number points to.
inline NiPoint3 GetMatrixCol(const NiMatrix3& a_mat, int a_col)
{
    NiPoint3 col;
    col.x = a_mat.entry[0][a_col];
    col.y = a_mat.entry[1][a_col];
    col.z = a_mat.entry[2][a_col];
    return col;
}

// A random number from the game's own generator; the limit is handed on to it.
inline std::uint32_t RandomNumber(std::uint32_t a_limit)
{
    RandomGenerator& random = *RandomGenerator::GetSingleton();
    return random.GetRandomNumber(a_limit);
}

// Points an axis of a rotation to another direction.
inline void SetMatrixCol(NiMatrix3& a_mat, int a_col, const NiPoint3& a_vector)
{
    a_mat.entry[0][a_col] = a_vector.x;
    a_mat.entry[1][a_col] = a_vector.y;
    a_mat.entry[2][a_col] = a_vector.z;
}
