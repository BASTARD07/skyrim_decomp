// Source exposure: mixed (community declarations; FNV, Fallout 3 and FO4 sibling sources, cited for a resemblance only and found by the origin check after drafting; the pinned image listing and two of its constants).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MagicCaster, MagicCaster::GetCasterAsActor, MagicCaster::GetCasterObjectReference, MagicCaster::GetMagicNode, MagicTarget, TESObjectCELL, TESObjectREFR, TESObjectREFR::data, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, TESBoundObject, Actor, NiNode, NiAVObject, NiAVObject::world, NiTransform, NiTransform::rotate, NiTransform::translate, NiTransform::scale, NiMatrix3, NiPoint3, hkVector4, hkVector4::quad, RE::bhkPickData, bhkPickData::rayInput, bhkPickData::rayOutput, bhkPickData::ray, bhkPickData::rayHitCollectorA0, bhkPickData::rayHitCollectorA8, bhkPickData::rayHitCollectorB0, bhkPickData::rayHitCollectorB8, bhkPickData::unkC0, RE::hkpWorldRayCastInput, hkpWorldRayCastInput::from, hkpWorldRayCastInput::to, hkpWorldRayCastInput::enableShapeCollectionFilter, hkpWorldRayCastInput::filterInfo, RE::hkpShapeRayCastCollectorOutput, hkpShapeRayCastCollectorOutput::normal, hkpShapeRayCastCollectorOutput::hitFraction, hkpShapeRayCastCollectorOutput::extraInfo, hkpShapeRayCastCollectorOutput::shapeKey, hkpShapeRayCastCollectorOutput::pad1C, RE::hkpShapeRayCastOutput, hkpShapeRayCastOutput::shapeKeys, hkpShapeRayCastOutput::shapeKeyIndex, hkpShapeRayCastOutput::kMaxHierarchyDepth, RE::hkpWorldRayCastOutput, hkpWorldRayCastOutput::rootCollidable, hkpCollidable, hkpClosestRayHitCollector, hkpShapeKey, HK_INVALID_SHAPE_KEY: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; the constructors are written from the stores the listing shows, not from the community initialisers
// NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicCaster::ContinueFindPickTarget: GUESS(low); the name of the merged header skyrim/magic/MagicCaster.h
// MagicCaster::Function5ce000, Actor::Slot117, NiAVObject::unk08, TESObjectREFR::unk08, g_zeroVector19ba670: GUESS(low)
// MagicCaster::SlotNN, Actor::SlotNNN: GUESS(low); unnamed virtual slots, numbered by their index
// NiPoint3::NiPoint3, hkVector4::hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community declares constructors of these names, the bodies here are ours
// NiPoint3::operator=, hkpWorldRayCastInput::hkpWorldRayCastInput, hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput, hkpShapeRayCastOutput::hkpShapeRayCastOutput, hkpWorldRayCastOutput::hkpWorldRayCastOutput, bhkPickData::bhkPickData: GUESS(low); our constructors and copy assignment, written from the stores and copies in the listing
// hkpShapeRayCastOutput::pad44, hkpShapeRayCastOutput::pad48, hkpWorldRayCastOutput::pad58, bhkPickData::padC1, bhkPickData::padC2, bhkPickData::padC4, bhkPickData::padC8: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkPickData::padCC: GUESS(low); the last four bytes of the CrashLogger size
// Adapted bodies: none known. The origin check reports NiPoint3::NiPoint3 as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:412 (CC0-1.0) and momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:252 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:47 (CC0-1.0), NiPoint3::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (CC0-1.0) and momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (CC0-1.0), hkpWorldRayCastInput::hkpWorldRayCastInput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55175 (CC0-1.0), hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24353 (CC0-1.0), hkpWorldRayCastOutput::hkpWorldRayCastOutput as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55165 (CC0-1.0), and bhkPickData::bhkPickData as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1215 (CC0-1.0); those files were not opened while drafting, nothing was adapted from them, and the bodies were written from the pinned image listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshaderbloodsplatter.cpp:412 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:252 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:47 (NiPoint3::NiPoint3 resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008e0000_o2.cpp:22380 (NiPoint3::operator= resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:54 (NiPoint3::operator= resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55175 (hkpWorldRayCastInput::hkpWorldRayCastInput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24353 (hkpShapeRayCastCollectorOutput::hkpShapeRayCastCollectorOutput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00780000_o2.cpp:55165 (hkpWorldRayCastOutput::hkpWorldRayCastOutput resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c63ac0.cpp:1215 (bhkPickData::bhkPickData resembles it, found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

class MagicTarget;
class TESObjectCELL;
class TESBoundObject;
class hkpCollidable;
class hkpClosestRayHitCollector;

struct NiPoint3
{
    // Starts at the origin.
    NiPoint3()
    {
        x = 0.0f;
        y = 0.0f;
        z = 0.0f;
    }
    NiPoint3(const NiPoint3& other) = default;

    // Copies coordinate by coordinate.
    NiPoint3& operator=(const NiPoint3& other)
    {
        x = other.x;
        y = other.y;
        z = other.z;
        return *this;
    }

    float x;
    float y;
    float z;
};

struct NiMatrix3
{
    float entry[3][3];
};

struct NiTransform
{
    // 00
    NiMatrix3 rotate;
    // 24
    NiPoint3  translate;
    // 30
    float     scale;
};

class NiAVObject
{
public:
    virtual ~NiAVObject();

    // 08
    std::uint8_t unk08[0x74];
    // 7C
    NiTransform  world;
};
static_assert(offsetof(NiAVObject, world) == 0x7C, "world transform offset");

class NiNode : public NiAVObject
{
};

struct OBJ_REFR
{
    // 00
    TESBoundObject* objectReference;
    // 08
    NiPoint3        angle;
    // 14
    NiPoint3        location;
};

class TESObjectREFR
{
public:
    virtual ~TESObjectREFR();

    // 08
    std::uint8_t unk08[0x38];
    // 40
    OBJ_REFR     data;
};
static_assert(offsetof(TESObjectREFR, data.location) == 0x54, "location offset");

class Actor
{
public:
    virtual void Slot000();
    virtual void Slot001();
    virtual void Slot002();
    virtual void Slot003();
    virtual void Slot004();
    virtual void Slot005();
    virtual void Slot006();
    virtual void Slot007();
    virtual void Slot008();
    virtual void Slot009();
    virtual void Slot00A();
    virtual void Slot00B();
    virtual void Slot00C();
    virtual void Slot00D();
    virtual void Slot00E();
    virtual void Slot00F();
    virtual void Slot010();
    virtual void Slot011();
    virtual void Slot012();
    virtual void Slot013();
    virtual void Slot014();
    virtual void Slot015();
    virtual void Slot016();
    virtual void Slot017();
    virtual void Slot018();
    virtual void Slot019();
    virtual void Slot01A();
    virtual void Slot01B();
    virtual void Slot01C();
    virtual void Slot01D();
    virtual void Slot01E();
    virtual void Slot01F();
    virtual void Slot020();
    virtual void Slot021();
    virtual void Slot022();
    virtual void Slot023();
    virtual void Slot024();
    virtual void Slot025();
    virtual void Slot026();
    virtual void Slot027();
    virtual void Slot028();
    virtual void Slot029();
    virtual void Slot02A();
    virtual void Slot02B();
    virtual void Slot02C();
    virtual void Slot02D();
    virtual void Slot02E();
    virtual void Slot02F();
    virtual void Slot030();
    virtual void Slot031();
    virtual void Slot032();
    virtual void Slot033();
    virtual void Slot034();
    virtual void Slot035();
    virtual void Slot036();
    virtual void Slot037();
    virtual void Slot038();
    virtual void Slot039();
    virtual void Slot03A();
    virtual void Slot03B();
    virtual void Slot03C();
    virtual void Slot03D();
    virtual void Slot03E();
    virtual void Slot03F();
    virtual void Slot040();
    virtual void Slot041();
    virtual void Slot042();
    virtual void Slot043();
    virtual void Slot044();
    virtual void Slot045();
    virtual void Slot046();
    virtual void Slot047();
    virtual void Slot048();
    virtual void Slot049();
    virtual void Slot04A();
    virtual void Slot04B();
    virtual void Slot04C();
    virtual void Slot04D();
    virtual void Slot04E();
    virtual void Slot04F();
    virtual void Slot050();
    virtual void Slot051();
    virtual void Slot052();
    virtual void Slot053();
    virtual void Slot054();
    virtual void Slot055();
    virtual void Slot056();
    virtual void Slot057();
    virtual void Slot058();
    virtual void Slot059();
    virtual void Slot05A();
    virtual void Slot05B();
    virtual void Slot05C();
    virtual void Slot05D();
    virtual void Slot05E();
    virtual void Slot05F();
    virtual void Slot060();
    virtual void Slot061();
    virtual void Slot062();
    virtual void Slot063();
    virtual void Slot064();
    virtual void Slot065();
    virtual void Slot066();
    virtual void Slot067();
    virtual void Slot068();
    virtual void Slot069();
    virtual void Slot06A();
    virtual void Slot06B();
    virtual void Slot06C();
    virtual void Slot06D();
    virtual void Slot06E();
    virtual void Slot06F();
    virtual void Slot070();
    virtual void Slot071();
    virtual void Slot072();
    virtual void Slot073();
    virtual void Slot074();
    virtual void Slot075();
    virtual void Slot076();
    virtual void Slot077();
    virtual void Slot078();
    virtual void Slot079();
    virtual void Slot07A();
    virtual void Slot07B();
    virtual void Slot07C();
    virtual void Slot07D();
    virtual void Slot07E();
    virtual void Slot07F();
    virtual void Slot080();
    virtual void Slot081();
    virtual void Slot082();
    virtual void Slot083();
    virtual void Slot084();
    virtual void Slot085();
    virtual void Slot086();
    virtual void Slot087();
    virtual void Slot088();
    virtual void Slot089();
    virtual void Slot08A();
    virtual void Slot08B();
    virtual void Slot08C();
    virtual void Slot08D();
    virtual void Slot08E();
    virtual void Slot08F();
    virtual void Slot090();
    virtual void Slot091();
    virtual void Slot092();
    virtual void Slot093();
    virtual void Slot094();
    virtual void Slot095();
    virtual void Slot096();
    virtual void Slot097();
    virtual void Slot098();
    virtual void Slot099();
    virtual void Slot09A();
    virtual void Slot09B();
    virtual void Slot09C();
    virtual void Slot09D();
    virtual void Slot09E();
    virtual void Slot09F();
    virtual void Slot0A0();
    virtual void Slot0A1();
    virtual void Slot0A2();
    virtual void Slot0A3();
    virtual void Slot0A4();
    virtual void Slot0A5();
    virtual void Slot0A6();
    virtual void Slot0A7();
    virtual void Slot0A8();
    virtual void Slot0A9();
    virtual void Slot0AA();
    virtual void Slot0AB();
    virtual void Slot0AC();
    virtual void Slot0AD();
    virtual void Slot0AE();
    virtual void Slot0AF();
    virtual void Slot0B0();
    virtual void Slot0B1();
    virtual void Slot0B2();
    virtual void Slot0B3();
    virtual void Slot0B4();
    virtual void Slot0B5();
    virtual void Slot0B6();
    virtual void Slot0B7();
    virtual void Slot0B8();
    virtual void Slot0B9();
    virtual void Slot0BA();
    virtual void Slot0BB();
    virtual void Slot0BC();
    virtual void Slot0BD();
    virtual void Slot0BE();
    virtual void Slot0BF();
    virtual void Slot0C0();
    virtual void Slot0C1();
    virtual void Slot0C2();
    virtual void Slot0C3();
    virtual void Slot0C4();
    virtual void Slot0C5();
    virtual void Slot0C6();
    virtual void Slot0C7();
    virtual void Slot0C8();
    virtual void Slot0C9();
    virtual void Slot0CA();
    virtual void Slot0CB();
    virtual void Slot0CC();
    virtual void Slot0CD();
    virtual void Slot0CE();
    virtual void Slot0CF();
    virtual void Slot0D0();
    virtual void Slot0D1();
    virtual void Slot0D2();
    virtual void Slot0D3();
    virtual void Slot0D4();
    virtual void Slot0D5();
    virtual void Slot0D6();
    virtual void Slot0D7();
    virtual void Slot0D8();
    virtual void Slot0D9();
    virtual void Slot0DA();
    virtual void Slot0DB();
    virtual void Slot0DC();
    virtual void Slot0DD();
    virtual void Slot0DE();
    virtual void Slot0DF();
    virtual void Slot0E0();
    virtual void Slot0E1();
    virtual void Slot0E2();
    virtual void Slot0E3();
    virtual void Slot0E4();
    virtual void Slot0E5();
    virtual void Slot0E6();
    virtual void Slot0E7();
    virtual void Slot0E8();
    virtual void Slot0E9();
    virtual void Slot0EA();
    virtual void Slot0EB();
    virtual void Slot0EC();
    virtual void Slot0ED();
    virtual void Slot0EE();
    virtual void Slot0EF();
    virtual void Slot0F0();
    virtual void Slot0F1();
    virtual void Slot0F2();
    virtual void Slot0F3();
    virtual void Slot0F4();
    virtual void Slot0F5();
    virtual void Slot0F6();
    virtual void Slot0F7();
    virtual void Slot0F8();
    virtual void Slot0F9();
    virtual void Slot0FA();
    virtual void Slot0FB();
    virtual void Slot0FC();
    virtual void Slot0FD();
    virtual void Slot0FE();
    virtual void Slot0FF();
    virtual void Slot100();
    virtual void Slot101();
    virtual void Slot102();
    virtual void Slot103();
    virtual void Slot104();
    virtual void Slot105();
    virtual void Slot106();
    virtual void Slot107();
    virtual void Slot108();
    virtual void Slot109();
    virtual void Slot10A();
    virtual void Slot10B();
    virtual void Slot10C();
    virtual void Slot10D();
    virtual void Slot10E();
    virtual void Slot10F();
    virtual void Slot110();
    virtual void Slot111();
    virtual void Slot112();
    virtual void Slot113();
    virtual void Slot114();
    virtual void Slot115();
    virtual void Slot116();
    // 117: moves a point to where this actor's spells start
    virtual void Slot117(NiPoint3* origin);
};

struct alignas(16) hkVector4
{
    hkVector4() = default;
    // Takes the four lanes of a register value.
    explicit hkVector4(__m128 lanes)
    {
        quad = lanes;
    }

    __m128 quad;
};

// A vector of four zeros the image keeps as a constant.
extern const hkVector4 g_zeroVector19ba670;

using hkpShapeKey = std::uint32_t;
constexpr hkpShapeKey HK_INVALID_SHAPE_KEY = 0xFFFFFFFF;

struct hkpWorldRayCastInput
{
    hkpWorldRayCastInput() : enableShapeCollectionFilter(false), filterInfo(0) {}

    // 00
    hkVector4     from;
    // 10
    hkVector4     to;
    // 20
    bool          enableShapeCollectionFilter;
    // 24
    std::uint32_t filterInfo;
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "ray input size");

struct hkpShapeRayCastCollectorOutput
{
    hkpShapeRayCastCollectorOutput() : hitFraction(1.0f), extraInfo(-1), shapeKey(HK_INVALID_SHAPE_KEY) {}

    // 00
    hkVector4    normal;
    // 10
    float        hitFraction;
    // 14
    std::int32_t extraInfo;
    // 18
    hkpShapeKey  shapeKey;
    // 1C
    std::int32_t pad1C;
};

struct hkpShapeRayCastOutput : public hkpShapeRayCastCollectorOutput
{
    enum
    {
        kMaxHierarchyDepth = 8
    };

    // Only the first key is reset; the depth says how many are valid.
    hkpShapeRayCastOutput() : shapeKeyIndex(0) { shapeKeys[0] = HK_INVALID_SHAPE_KEY; }

    // 20
    hkpShapeKey   shapeKeys[kMaxHierarchyDepth];
    // 40
    std::int32_t  shapeKeyIndex;
    // 44
    std::uint32_t pad44;
    // 48
    std::uint64_t pad48;
};

struct hkpWorldRayCastOutput : public hkpShapeRayCastOutput
{
    hkpWorldRayCastOutput() : rootCollidable(nullptr) {}

    // 50
    const hkpCollidable* rootCollidable;
    // 58
    std::uint64_t        pad58;
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "ray output size");

struct bhkPickData
{
    bhkPickData() :
        ray(g_zeroVector19ba670.quad),
        rayHitCollectorA0(nullptr),
        rayHitCollectorA8(nullptr),
        rayHitCollectorB0(nullptr),
        rayHitCollectorB8(nullptr),
        unkC0(false)
    {}

    // 00
    hkpWorldRayCastInput       rayInput;
    // 30
    hkpWorldRayCastOutput      rayOutput;
    // 90
    hkVector4                  ray;
    // A0
    hkpClosestRayHitCollector* rayHitCollectorA0;
    // A8
    hkpClosestRayHitCollector* rayHitCollectorA8;
    // B0
    hkpClosestRayHitCollector* rayHitCollectorB0;
    // B8
    hkpClosestRayHitCollector* rayHitCollectorB8;
    // C0
    bool                       unkC0;
    // C1
    std::uint8_t               padC1;
    // C2
    std::uint16_t              padC2;
    // C4
    std::uint32_t              padC4;
    // C8
    std::uint32_t              padC8;
    // CC
    std::uint32_t              padCC;
};
static_assert(sizeof(bhkPickData) == 0xD0, "pick data size");

class MagicCaster
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    // 0C
    virtual Actor*         GetCasterAsActor() const;
    // 0D
    virtual TESObjectREFR* GetCasterObjectReference(Actor** outCaster) const;
    // 0E
    virtual NiNode*        GetMagicNode();

    // Finds the target in front of the caster within the range (a unit of its own).
    MagicTarget* ContinueFindPickTarget(bool hostile, float range, NiPoint3& targetLocation, TESObjectCELL** targetCell, bhkPickData& pickData);

    MagicTarget* Function5ce000(float range);
};
