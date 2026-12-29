// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: from skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h, labelled there
// DECAL_CREATION_DATA, origin, direction, surfaceNormal, objRef, avObj, clone, texSet, texSet2, parentCell: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// width, height, depth, rotation, parallaxScale, shininess, angleThreshold, colorR, colorG, colorB, parallax, alphaTesting, alphaBlending, parallaxPasses: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, x, y, z, NiMatrix3, entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESForm, TESObjectREFR, TESObjectCELL, BGSTextureSet, NiAVObject, NiNode, TESObjectLAND, parent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members used here
// LookupByID, GetLand, Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetGeometry: CRASHLOGGER_PDB(59818@2026.10.24)
// unk08, unk10, unk18, unk8C, unkB5, unkBF: GUESS(low)
// a_quad: GUESS(low)
// NiRefObject, NiPointer, BSHandleRefObject, BSPointerHandle, BSPointerHandleManagerInterface, ObjectRefHandle, ObjectRefPtr: from skyrim/ai/BSPointerHandleManagerInterface.h, labelled there
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3A, Unk_3B, Unk_3C, Unk_3D, Unk_3E, Unk_3F, Unk_40, Unk_41, Unk_42, Unk_43, Unk_44, Unk_45, Unk_46, Unk_47, Unk_48, Unk_49, Unk_4A, Unk_4B, Unk_4C, Unk_4D, Unk_4E, Unk_4F, Unk_50, Unk_51, Unk_52, Unk_53, Unk_54, Unk_55, Unk_56, Unk_57, Unk_58, Unk_59, Unk_5A, Unk_5B, Unk_5C, Unk_5D, Unk_5E, Unk_5F, Unk_60, Unk_61, Unk_62, Unk_63, Unk_64, Unk_65, Unk_66, Unk_6A, Unk_6B, Unk_6C, Unk_6D, Unk_6F: GUESS(low); slot placeholders
// Unk_67, Unk_68, Unk_69, Unk_6E, a_formID, unk48, unk7C, unk90, unkA0, unkB0, unkB4, unkB6, unkBB, unkBC, unkBE, unkC0: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim/ai/BSPointerHandleManagerInterface.h"
#include "skyrim_shared/saveload/BGSLoadGameBuffer_18bda0.h"

// The base of every record.
class TESForm
{
public:
    virtual ~TESForm();  // 00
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

    static TESForm* LookupByID(std::uint32_t a_formID);  // callee at 0x1e5860

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class NiNode;

// A node of the scene graph.
class NiAVObject : public NiRefObject
{
public:
    std::uint8_t unk10[0x20];  // 10
    NiNode* parent;            // 30
};
static_assert(offsetof(NiAVObject, parent) == 0x30, "NiAVObject::parent offset");

class NiNode : public NiAVObject
{
};

// The terrain of an exterior cell.
class TESObjectLAND
{
public:
    NiAVObject* GetGeometry(std::uint32_t a_quad) const;  // callee at 0x2b0fc0
};

class TESObjectCELL : public TESForm
{
public:
    TESObjectLAND* GetLand();  // callee at 0x2bcbf0
};

class BGSTextureSet : public TESForm
{
};

// A placed reference.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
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
};

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiMatrix3
{
    float entry[3][3];  // 00
};

// What a decal is made from.
struct DECAL_CREATION_DATA
{
    NiPoint3 origin;                   // 00
    NiPoint3 direction;                // 0C
    NiPoint3 surfaceNormal;            // 18
    ObjectRefHandle objRef;            // 24
    NiPointer<NiAVObject> avObj;       // 28
    NiNode* clone;                     // 30
    BGSTextureSet* texSet;             // 38
    BGSTextureSet* texSet2;            // 40
    std::int32_t unk48;                // 48
    float width;                       // 4C
    float height;                      // 50
    float depth;                       // 54
    NiMatrix3 rotation;                // 58
    std::uint32_t unk7C;               // 7C
    TESObjectCELL* parentCell;         // 80
    float parallaxScale;               // 88
    std::uint32_t unk8C;               // 8C
    std::uint64_t unk90;               // 90
    float shininess;                   // 98
    float angleThreshold;              // 9C
    float unkA0;                       // A0
    float colorR;                      // A4
    float colorG;                      // A8
    float colorB;                      // AC
    std::uint32_t unkB0;               // B0
    std::uint8_t unkB4;                // B4
    bool unkB5;                        // B5
    bool unkB6;                        // B6
    bool parallax;                     // B7
    bool alphaTesting;                 // B8
    bool alphaBlending;                // B9
    std::uint8_t parallaxPasses;       // BA
    bool unkBB;                        // BB
    std::uint16_t unkBC;               // BC
    bool unkBE;                        // BE
    bool unkBF;                        // BF
    std::uint32_t unkC0;               // C0
};
static_assert(sizeof(DECAL_CREATION_DATA) == 0xC8, "DECAL_CREATION_DATA size");
static_assert(offsetof(DECAL_CREATION_DATA, objRef) == 0x24, "DECAL_CREATION_DATA::objRef offset");
static_assert(offsetof(DECAL_CREATION_DATA, rotation) == 0x58, "DECAL_CREATION_DATA::rotation offset");
static_assert(offsetof(DECAL_CREATION_DATA, parentCell) == 0x80, "DECAL_CREATION_DATA::parentCell offset");
static_assert(offsetof(DECAL_CREATION_DATA, colorR) == 0xA4, "DECAL_CREATION_DATA::colorR offset");
