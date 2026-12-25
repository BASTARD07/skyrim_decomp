// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's class tables; the pinned image listing).
// Code origin: declarations from the community headers, checked against the pinned image listing; the helpers follow missileprojectile.cpp:665 and merged headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/combat/missileprojectile.cpp:665
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:40873
// NiNode, NiAVObject, NiBound, NiPoint3, NiUpdateData, NiObject: from gamebryo/nimain/NiNode_ee1330.h, labelled there
// MissileProjectile, Projectile, TESObjectREFR, BGSProjectile, TESForm, NiRTTI: EXE_RTTI
// Process3D, Get3D2, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, OBJ_REFR, objectReference, angle, location, data, parentCell, loadedData, LOADED_REF_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// refScale, modelState, preDestroyed, sourceFiles, formFlags, formID, inGameFormFlags, formType, NiRTTI::name, baseRTTI, NiRTTI_NiNode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSProjectileData, types, gravity, speed, range, light, muzzleFlashLight, tracerChance, livingTime, distanceMoved, scale, flags, GetProjectileBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::sub_140752ED0: CRASHLOGGER_PDB(59818@2026.10.24)
// SetAppCulled: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// IsKindOf, rtti, type: GUESS(low); as the merged gamebryo/nimain/NiAVObject_1061220.h spells it
// GetChildAt, IsTracer, kIsTracerBit, kHidden, Function7ffa80, a_object, a_culled, a_node, a_index, a_offset, a_unk1, a_unk2, a_unk3, refCount, unk0C, Slot01, the placeholder slots Unk_NN and the unkNN members: GUESS(low)
// Adapted bodies: IsKindOf, from the merged NiAVObject_1061220.h; SetAppCulled and GetChildAt are written for the calls of missileprojectile.cpp:665.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007c0000_o2.cpp:13697 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f80000_e_o2.cpp:409 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fd0000_5_f4.cpp:442 resembles Projectile::GetProjectileBase (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiNode_ee1330.h"

// A class's type record.
class NiRTTI
{
public:
    const char*   name;      // 00
    const NiRTTI* baseRTTI;  // 08
};

extern const NiRTTI NiRTTI_NiNode;  // data at 0x331c4c8

// Tells whether a type is the given one or derives from it.
inline bool IsKindOf(const NiRTTI* rtti, const NiRTTI* type)
{
    while (rtti) {
        if (rtti == type) {
            return true;
        }
        rtti = rtti->baseRTTI;
    }
    return false;
}

// Hides or shows an object: bit 0 of its flags.
inline void SetAppCulled(NiAVObject* a_object, bool a_culled)
{
    constexpr std::uint32_t kHidden = 1u << 0;
    if (a_culled) {
        a_object->flags |= kHidden;
    } else {
        a_object->flags &= ~kHidden;
    }
}

// The child at a_index, or null when the node has fewer.
inline NiAVObject* GetChildAt(const NiNode* a_node, std::uint32_t a_index)
{
    return a_node->children.GetSize() > a_index ? a_node->children.GetAt(a_index).get() : nullptr;
}

class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
    virtual void Slot01();    // 01
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00; the other slots are not used here
};

class TESObjectCELL;
class TESObjectREFR;
struct LOADED_REF_DATA;

// Partial view: the members after the tracer chance are left out.
struct BGSProjectileData
{
    std::uint16_t flags;             // 00
    std::uint16_t types;             // 02
    float         gravity;           // 04
    float         speed;             // 08
    float         range;             // 0C
    void*         light;             // 10
    void*         muzzleFlashLight;  // 18
    float         tracerChance;      // 20
};
static_assert(offsetof(BGSProjectileData, tracerChance) == 0x20, "BGSProjectileData::tracerChance offset");

// Partial view: the base object of a projectile.
class BGSProjectile : public TESForm
{
public:
    std::uint64_t     unk20[12];  // 20
    BGSProjectileData data;       // 80
};
static_assert(offsetof(BGSProjectile, data) == 0x80, "BGSProjectile::data offset");

struct OBJ_REFR
{
    TESForm* objectReference;  // 00
    NiPoint3 angle;            // 08
    NiPoint3 location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink, public IAnimationGraphManagerHolder
{
public:
    ~TESObjectREFR() override;  // 00
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual void Unk_99();  // 99
    virtual void Unk_9A();  // 9A
    virtual void Unk_9B();  // 9B
    virtual void Unk_9C();  // 9C
    virtual void Unk_9D();  // 9D
    virtual void Unk_9E();  // 9E
    virtual void Unk_9F();  // 9F
    virtual void Unk_A0();  // A0
    virtual void Unk_A1();  // A1

    void Function7ffa80(const NiPoint3& a_offset);  // callee at 0x7ffa80

    OBJ_REFR         data;          // 40
    TESObjectCELL*   parentCell;    // 60
    LOADED_REF_DATA* loadedData;    // 68
    std::uint64_t    unk70[4];      // 70; the extra data list
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class Projectile : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kIsTracerBit = 4;

    ~Projectile() override;  // 00
    virtual void Unk_A2();  // A2
    virtual void Unk_A3();  // A3
    virtual void Unk_A4();  // A4
    virtual void Unk_A5();  // A5
    virtual void Unk_A6();  // A6
    virtual void Unk_A7();  // A7
    virtual void Unk_A8();  // A8
    virtual void Process3D();  // A9

    void sub_140752ED0(bool a_unk1, bool a_unk2, bool a_unk3);  // callee at 0x801760

    // The base object, which is a projectile record.
    BGSProjectile* GetProjectileBase() const { return static_cast<BGSProjectile*>(data.objectReference); }

    // Tells whether this shot is drawn as a tracer.
    bool IsTracer() const { return (flags >> kIsTracerBit) & 1; }

    std::uint64_t unk0A0[31];     // 0A0
    float         range;          // 198
    float         livingTime;     // 19C
    std::uint64_t unk1A0[5];      // 1A0
    float         distanceMoved;  // 1C8
    std::uint32_t unk1CC;         // 1CC
    float         scale;          // 1D0
    std::uint32_t flags;          // 1D4
    std::uint64_t unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, range) == 0x198, "Projectile::range offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class MissileProjectile : public Projectile
{
public:
    ~MissileProjectile() override;  // 00
    void Process3D() override;      // A9; compared: 0x7f2150
};
