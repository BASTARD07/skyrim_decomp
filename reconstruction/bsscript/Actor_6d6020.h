// Source exposure: mixed (community declarations; CrashLogger PDB names; the image's run-time type information; sibling sources; sibling symbol map; the pinned image listing).
// Code origin: adapted from f4blk_140e10000_2_o2.cpp:1129 and corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CastPermanentMagic (f4blk_140e10000_2_o2.cpp:1129).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e10000_2_o2.cpp:1129
// TESForm comes from the merged skyrim_shared/forms/TESForm.h, BSHandleRefObject and NiPointer from skyrim_shared/refs/BSPointerHandleLookup.h.
// OBJ_REFR, objectReference, angle, location, NiPoint3, x, y, z, TESObjectREFR, TESObjectREFR::data, parentCell, ActorState, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR::GetMagicCaster, refScale, a_source, MagicSystem::CastingSource, kLeftHand, kRightHand, kOther, kInstant, MagicSystem::SpellType, kAbility, kAddiction, MagicCaster, SpellItem, BaseExtraList, BaseExtraList::~BaseExtraList, BaseExtraList::data, presence, BSReadWriteLock, _writerThread, ExtraAliasInstanceArray, BGSBaseAlias, BSContainer::ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESSpellList, TESSpellList::~TESSpellList, TESSpellList::InitializeDataComponent, TESSpellList::ClearDataComponent, TESSpellList::CopyComponent, TESSpellList::SpellData, actorEffects, spells, levSpells, shouts, numSpells, numlevSpells, numShouts, a_rhs, TESLevSpell, TESShout, TESBoundObject, BOUND_DATA, NiNPShortPoint3, boundMin, boundMax, boundData, TESActorBase, TESRace, Actor::race, DEFAULT_OBJECT, kEveryActorAbility: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_140556E30: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraAliasInstanceArray::ForEachAlias: SYMBOLS(tesv-2013-map); the name the merged unit skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h gives the callee
// CastAliasSpellVisitor: EXE_RTTI
// Actor::CastPermanentMagic, abActorBase, abEvery, CastPermanentMagicFunctor, rCaster, pDesiredTarget, ucSingleInclusion, ucSingleExclusion, spellFunc, castPermanentMagic, visitor, spellCount, raceSpellCount, aliases, form, spell: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSExtraDataList, BSExtraDataList::extraData, BSExtraDataList::lock, BSExtraDataList::GetAliasInstanceArray, AliasFunctor, AliasFunctor::~AliasFunctor, AliasFunctor::Visit, CastAliasSpellVisitor::~CastAliasSpellVisitor, CastAliasSpellVisitor::Visit, CastPermanentMagicFunctor::Function5cfde0, MagicCaster::Function5ca480, GetDefaultObject, a_functor, a_alias, a_item, a_primary, a_index, abReset, abRace, bPrimary, bFlag1, bFlag2, _lockCount, caster, actorBase, kNoSpellType, TESRace::actorSpells, TESActorBase::actorSpells: GUESS(low)
// TESObjectREFR::Slot*, SpellData::unk24, TESObjectREFR::unk30, TESObjectREFR::unk38, TESObjectREFR::unk68, TESObjectREFR::unk90, TESObjectREFR::unk9C, TESActorBase::unk30, TESRace::unk20, TESBoundObject::unk2C, Actor::unkA0: GUESS(low); placeholders, the slot numbers up to A1 are those of the class's table in the image
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESForm.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class BGSBaseAlias;
class MagicCaster;
class TESLevSpell;
class TESShout;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

// The bounds of an object, as two corners.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 0
    NiNPShortPoint3 boundMax;  // 6
};
static_assert(sizeof(BOUND_DATA) == 0xC, "BOUND_DATA size");

// Partial view: the virtual functions after those of a form are left out.
class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// The base object of a reference, its angle and its place.
struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

namespace BSContainer
{
    enum class ForEachResult
    {
        kStop = 0,
        kContinue = 1
    };
}

namespace MagicSystem
{
    enum class CastingSource
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };

    enum class SpellType
    {
        kAbility = 4,
        kAddiction = 10
    };
}

// Receives the aliases of a reference one by one.
class AliasFunctor
{
public:
    virtual ~AliasFunctor() {}                                                    // 00
    virtual BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) = 0;  // 01
};

// The aliases a reference fills. No data members: partial view.
class ExtraAliasInstanceArray
{
public:
    void ForEachAlias(AliasFunctor& a_functor);  // callee at 0x187920
};

class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    void*         data;      // 08
    std::uint8_t* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class BSReadWriteLock
{
public:
    std::uint32_t _writerThread;  // 00
    std::uint32_t _lockCount;     // 04
};

// The extra data of a reference.
class BSExtraDataList
{
public:
    ExtraAliasInstanceArray* GetAliasInstanceArray();  // callee at 0x1728d0

    BaseExtraList   extraData;  // 00
    BSReadWriteLock lock;       // 18
};
static_assert(sizeof(BSExtraDataList) == 0x20, "extra data list size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75();  // 75
    virtual void Slot76();  // 76
    virtual void Slot77();  // 77
    virtual void Slot78();  // 78
    virtual void Slot79();  // 79
    virtual void Slot7A();  // 7A
    virtual void Slot7B();  // 7B
    virtual void Slot7C();  // 7C
    virtual void Slot7D();  // 7D
    virtual void Slot7E();  // 7E
    virtual void Slot7F();  // 7F
    virtual void Slot80();  // 80
    virtual void Slot81();  // 81
    virtual void Slot82();  // 82
    virtual void Slot83();  // 83
    virtual void Slot84();  // 84
    virtual void Slot85();  // 85
    virtual void Slot86();  // 86
    virtual void Slot87();  // 87
    virtual void Slot88();  // 88
    virtual void Slot89();  // 89
    virtual void Slot8A();  // 8A
    virtual void Slot8B();  // 8B
    virtual void Slot8C();  // 8C
    virtual void Slot8D();  // 8D
    virtual void Slot8E();  // 8E
    virtual void Slot8F();  // 8F
    virtual void Slot90();  // 90
    virtual void Slot91();  // 91
    virtual void Slot92();  // 92
    virtual void Slot93();  // 93
    virtual void Slot94();  // 94
    virtual void Slot95();  // 95
    virtual void Slot96();  // 96
    virtual void Slot97();  // 97
    virtual void Slot98();  // 98
    virtual void Slot99();  // 99
    virtual void Slot9A();  // 9A
    virtual void Slot9B();  // 9B
    virtual void Slot9C();  // 9C
    virtual void Slot9D();  // 9D
    virtual void Slot9E();  // 9E
    virtual void Slot9F();  // 9F
    virtual void SlotA0();  // A0
    virtual void SlotA1();  // A1

    void sub_140556E30();  // callee at 0x5d59b0

    std::uint64_t unk30;       // 30
    std::uint64_t unk38;       // 38
    OBJ_REFR      data;        // 40
    void*         parentCell;  // 60
    std::uint64_t unk68;       // 68
    BSExtraDataList extraList;  // 70
    std::uint64_t unk90;       // 90
    float         refScale;    // 98
    std::uint32_t unk9C;       // 9C
};
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");

class SpellItem : public MagicItem
{
};

// The spells, leveled spells and shouts of a form.
class TESSpellList : public BaseFormComponent
{
public:
    struct SpellData
    {
        SpellItem**   spells;        // 00
        TESLevSpell** levSpells;     // 08
        TESShout**    shouts;        // 10
        std::uint32_t numSpells;     // 18
        std::uint32_t numlevSpells;  // 1C
        std::uint32_t numShouts;     // 20
        std::uint32_t unk24;         // 24
    };
    static_assert(sizeof(SpellData) == 0x28, "SpellData size");

    ~TESSpellList() override;                               // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    SpellData* actorEffects;  // 08
};
static_assert(sizeof(TESSpellList) == 0x10, "TESSpellList size");

// Partial view; the spell list is a base class there.
class TESActorBase : public TESBoundObject
{
public:
    std::uint64_t unk30[14];  // 30
    TESSpellList  actorSpells;  // A0
};
static_assert(offsetof(TESActorBase, actorSpells) == 0xA0, "TESActorBase::actorSpells offset");

// Partial view; the spell list is a base class there.
class TESRace : public TESForm
{
public:
    std::uint64_t unk20[4];   // 20
    TESSpellList  actorSpells;  // 40
};
static_assert(offsetof(TESRace, actorSpells) == 0x40, "TESRace::actorSpells offset");

// Casts the lasting spells it is given with one caster on one actor.
struct CastPermanentMagicFunctor
{
    BSContainer::ForEachResult Function5cfde0(MagicItem* a_item);  // callee at 0x5cfde0

    MagicCaster*   rCaster;            // 00
    TESObjectREFR* pDesiredTarget;     // 08
    std::uint8_t   ucSingleInclusion;  // 10, guess: the only spell type cast
    std::uint8_t   ucSingleExclusion;  // 11, guess: a spell type left out
    bool           bPrimary : 1;       // 12, bit 0
    bool           bFlag1 : 1;         // 12, bit 1
    bool           bFlag2 : 1;         // 12, bit 2
};
static_assert(sizeof(CastPermanentMagicFunctor) == 0x18, "CastPermanentMagicFunctor size");

namespace
{
    // Hands the spells of an alias to the functor.
    class CastAliasSpellVisitor : public AliasFunctor
    {
    public:
        // Keeps the functor.
        explicit CastAliasSpellVisitor(CastPermanentMagicFunctor& a_functor) : spellFunc(&a_functor) {}

        BSContainer::ForEachResult Visit(const BGSBaseAlias* a_alias) override;  // 01

        CastPermanentMagicFunctor* spellFunc;  // 08
    };
}

class MagicCaster
{
public:
    void Function5ca480(MagicItem* a_item, bool a_primary);  // callee at 0x5ca480
};

enum DEFAULT_OBJECT : std::uint32_t
{
    kEveryActorAbility = 24
};

TESForm* GetDefaultObject(DEFAULT_OBJECT a_index);  // callee at 0x154440

class Actor : public TESObjectREFR
{
public:
    void CastPermanentMagic(bool abReset, bool abActorBase, bool abRace, bool abEvery);  // compared: 0x6d6020

    std::uint64_t unkA0[43];  // A0
    TESRace*      race;       // 1F8
};
static_assert(offsetof(Actor, race) == 0x1F8, "Actor::race offset");
