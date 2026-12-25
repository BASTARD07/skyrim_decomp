// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; sibling symbol map).
// Code origin: adapted from the cited sibling body; offsets, slots and widths come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BarrierProjectile::OnLeaveBarrier from the cited sibling (CC0-1.0); BSTArray::RemoveFast and BSMIN follow the solved leaves/BSTEventSource.h.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140fa0000_3_f4.cpp:269
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:40497 resembles BSMIN (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14011b8c0.cpp:48 resembles BSMIN (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140088e30.cpp:96 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BarrierProjectile::OnLeaveBarrier, aiArrayIndex, spref, pTarget, pEffect, pActive, MagicTarget::FindEffect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTArray, operator[], BSTArrayBase, QSize, QBuffer, iSize, pBuffer, iAllocSize, MoveItems, RemoveFast, BSMIN: SYMBOLS(fo4-pdb)
// BarrierProjectile, Projectile, TESObjectREFR, TESObjectREFR::GetMagicTarget, TESForm, MagicTarget, MagicItem, MagicItem::effects, Effect, Effect::baseEffect, EffectSetting, EffectSetting::flags, ActiveEffect, ActiveEffect::flags, spell, width, collisionData, CollisionData, CollisionData::ref, CollisionData::count, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESForm::~TESForm, TESForm::sourceFiles, TESForm::formFlags, TESForm::formID, TESForm::inGameFormFlags, TESForm::formType, OBJ_REFR, OBJ_REFR::objectReference, OBJ_REFR::angle, OBJ_REFR::location, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, TESBoundObject, TESObjectCELL, TESObjectREFR::data, TESObjectREFR::parentCell, TESObjectREFR::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasFlag25, kFlag25, kFlag31, every UnkNN slot, FindEffect::a_spell, FindEffect::a_effect, arLeft, arRight, a_index, aiIndex, aiCount, imoveCount, apBuffer, aiTo, aiFrom, aiElementSize, and every unkNN: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

// The smaller of two numbers.
inline std::uint32_t BSMIN(std::uint32_t arLeft, std::uint32_t arRight)
{
    return arLeft < arRight ? arLeft : arRight;
}

class BSTArrayBase
{
public:
    // The number of elements.
    std::uint32_t QSize() const { return iSize; }
    void MoveItems(void* apBuffer, std::uint32_t aiTo, std::uint32_t aiFrom, std::uint32_t aiCount, std::uint32_t aiElementSize);  // callee at 0xce0980

    std::uint32_t iSize;  // 00
};

class BSTArrayHeapAllocator
{
public:
    // The storage of the elements.
    void* QBuffer() const { return pBuffer; }

    void*         pBuffer;     // 00
    std::uint32_t iAllocSize;  // 08
};

// The growable array: the storage first, then the number of elements.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // The element at an index.
    T& operator[](std::uint32_t a_index) const { return static_cast<T*>(QBuffer())[a_index]; }

    // Removes elements by moving elements from the end into the gap.
    void RemoveFast(std::uint32_t aiIndex, std::uint32_t aiCount = 1)
    {
        const std::uint32_t imoveCount = BSMIN(QSize() - aiIndex - aiCount, aiCount);
        MoveItems(QBuffer(), aiIndex, QSize() - imoveCount, imoveCount, sizeof(T));
        iSize -= aiCount;
    }
};

class EffectSetting
{
public:
    static constexpr std::uint32_t kFlag25 = 1 << 25;

    // guess: the effect ends when its target leaves the barrier
    bool HasFlag25() const { return (flags & kFlag25) != 0; }

    std::uint64_t unk00[13];  // 00
    std::uint32_t flags;      // 68
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");

class Effect
{
public:
    std::uint64_t  unk00[2];    // 00
    EffectSetting* baseEffect;  // 10
};
static_assert(offsetof(Effect, baseEffect) == 0x10, "Effect::baseEffect offset");

class MagicItem
{
public:
    std::uint64_t     unk00[11];  // 00
    BSTArray<Effect*> effects;    // 58
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");

class ActiveEffect
{
public:
    // guess: set when the target has left the barrier
    static constexpr std::uint32_t kFlag31 = 0x80000000;

    std::uint64_t unk00[15];  // 00
    std::uint32_t unk78;      // 78
    std::uint32_t flags;      // 7C
};
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class MagicTarget
{
public:
    // callee at 0x5d2d40, declared only; the active effect one effect of a spell has on this target
    ActiveEffect* FindEffect(MagicItem* a_spell, Effect* a_effect);
};

// The base of every form; only the slot numbers of its unused virtual functions are known here.
class TESForm
{
public:
    virtual ~TESForm();                      // 00
    virtual void Unk01();                    // 01
    virtual void Unk02();                    // 02
    virtual void Unk03();                    // 03
    virtual void Unk04();                    // 04
    virtual void Unk05();                    // 05
    virtual void Unk06();                    // 06
    virtual void Unk07();                    // 07
    virtual void Unk08();                    // 08
    virtual void Unk09();                    // 09
    virtual void Unk0A();                    // 0A
    virtual void Unk0B();                    // 0B
    virtual void Unk0C();                    // 0C
    virtual void Unk0D();                    // 0D
    virtual void Unk0E();                    // 0E
    virtual void Unk0F();                    // 0F
    virtual void Unk10();                    // 10
    virtual void Unk11();                    // 11
    virtual void Unk12();                    // 12
    virtual void Unk13();                    // 13
    virtual void Unk14();                    // 14
    virtual void Unk15();                    // 15
    virtual void Unk16();                    // 16
    virtual void Unk17();                    // 17
    virtual void Unk18();                    // 18
    virtual void Unk19();                    // 19
    virtual void Unk1A();                    // 1A
    virtual void Unk1B();                    // 1B
    virtual void Unk1C();                    // 1C
    virtual void Unk1D();                    // 1D
    virtual void Unk1E();                    // 1E
    virtual void Unk1F();                    // 1F
    virtual void Unk20();                    // 20
    virtual void Unk21();                    // 21
    virtual void Unk22();                    // 22
    virtual void Unk23();                    // 23
    virtual void Unk24();                    // 24
    virtual void Unk25();                    // 25
    virtual void Unk26();                    // 26
    virtual void Unk27();                    // 27
    virtual void Unk28();                    // 28
    virtual void Unk29();                    // 29
    virtual void Unk2A();                    // 2A
    virtual void Unk2B();                    // 2B
    virtual void Unk2C();                    // 2C
    virtual void Unk2D();                    // 2D
    virtual void Unk2E();                    // 2E
    virtual void Unk2F();                    // 2F
    virtual void Unk30();                    // 30
    virtual void Unk31();                    // 31
    virtual void Unk32();                    // 32
    virtual void Unk33();                    // 33
    virtual void Unk34();                    // 34
    virtual void Unk35();                    // 35
    virtual void Unk36();                    // 36
    virtual void Unk37();                    // 37
    virtual void Unk38();                    // 38
    virtual void Unk39();                    // 39
    virtual void Unk3A();                    // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESBoundObject;
class TESObjectCELL;

// A position or a set of angles.
struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// What a placed object is, and where it stands.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// A placed object, a partial view.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Unk3B();                    // 3B
    virtual void Unk3C();                    // 3C
    virtual void Unk3D();                    // 3D
    virtual void Unk3E();                    // 3E
    virtual void Unk3F();                    // 3F
    virtual void Unk40();                    // 40
    virtual void Unk41();                    // 41
    virtual void Unk42();                    // 42
    virtual void Unk43();                    // 43
    virtual void Unk44();                    // 44
    virtual void Unk45();                    // 45
    virtual void Unk46();                    // 46
    virtual void Unk47();                    // 47
    virtual void Unk48();                    // 48
    virtual void Unk49();                    // 49
    virtual void Unk4A();                    // 4A
    virtual void Unk4B();                    // 4B
    virtual void Unk4C();                    // 4C
    virtual void Unk4D();                    // 4D
    virtual void Unk4E();                    // 4E
    virtual void Unk4F();                    // 4F
    virtual void Unk50();                    // 50
    virtual void Unk51();                    // 51
    virtual void Unk52();                    // 52
    virtual void Unk53();                    // 53
    virtual void Unk54();                    // 54
    virtual void Unk55();                    // 55
    virtual void Unk56();                    // 56
    virtual void Unk57();                    // 57
    virtual void Unk58();                    // 58
    virtual void Unk59();                    // 59
    virtual void Unk5A();                    // 5A
    virtual void Unk5B();                    // 5B
    virtual void Unk5C();                    // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D

    std::uint64_t  unk30;       // 30
    std::uint64_t  unk38;       // 38
    OBJ_REFR       data;        // 40
    TESObjectCELL* parentCell;  // 60
    void*          loadedData;  // 68
    std::uint64_t  unk70;       // 70
    std::uint64_t  unk78;       // 78
    std::uint64_t  unk80;       // 80
    std::uint64_t  unk88;       // 88
    std::uint64_t  unk90;       // 90
    std::uint64_t  unk98;       // 98
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "TESObjectREFR::data offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class Projectile : public TESObjectREFR
{
public:
    std::uint64_t unkA0[24];  // 0A0
    MagicItem*    spell;      // 160
    std::uint64_t unk168[15]; // 168
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class BarrierProjectile : public Projectile
{
public:
    // One object inside the barrier.
    struct CollisionData
    {
        ObjectRefHandle ref;    // 00
        std::uint32_t   count;  // 04
    };
    static_assert(sizeof(CollisionData) == 0x8, "CollisionData size");

    // Marks the effects the leaving object got from the barrier's spell, then forgets the object.
    void OnLeaveBarrier(std::uint32_t aiArrayIndex);  // compared: 0x7dfa20

    float                   width;          // 1E0
    BSTArray<CollisionData> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, spell) == 0x160, "Projectile::spell offset");
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "BarrierProjectile::collisionData offset");
