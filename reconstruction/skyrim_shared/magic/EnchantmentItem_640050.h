// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below, corrected to the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2.cpp:145
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_4_o2.cpp:523
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d10000_5_o2_mbstarray.cpp:67 (EnchantmentItem::operator new (operatornew in the origin check))
// TESForm: from declarations/TESForm.h, labelled there; MemoryManager: from bscore/MemoryManager.h, labelled there
// TESBoundObject, TESFullName, BGSKeywordForm, MagicItem, EnchantmentItem, Effect, EffectSetting, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, the slots by number except the ones used
// MagicSystem, CastingType, kConstantEffect, kFireAndForget, Delivery, kSelf, kTouch, SetCastingType, SetDelivery, effects, baseEffect, TESFullName::fullName, GetFullNameLength, GetFullName, SetFullName, a_type, a_delivery, a_name, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnchantmentItem::InitEnchantment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name stands only in a comment there, under BGSCreatedObjectManager
// BGSCreatedObjectManager::SetEffectItemData, arEffectDataA (a_effectData here), abWeapon (a_weapon here): SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// DEFAULT_OBJECT::kBaseWeaponEnchantment, DEFAULT_OBJECT::kBaseArmorEnchantment: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the numbers are one higher in this build
// BGSDefaultObjectManager, BGSDefaultObjectManager::GetDefaultObject: CRASHLOGGER_PDB(59818@2026.10.24); the merged unit skyrim_shared/magic/EnchantmentItem_63f870.h calls it GetDefaultObject63f870
// a_id: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AddFormToDataHandler, TESDataHandler, g_dataHandler219ded8, a_dataHandler, a_form: GUESS(low); as in merged units
// EnchantmentItem::Function640050, a_size, a_enchantment, enchantment, InitEnchantment::baseEnchantment, InitEnchantment::effect, unk*, Unk_*: GUESS(low)
// BSTArray::data, BSTArray::capacity, BSTArray::size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named after the accessors there
// Adapted bodies: EnchantmentItem::InitEnchantment, from f4blk_140d10000_4_o2.cpp:523; the merged unit skyrim_shared/magic/EnchantmentItem_63f870.cpp holds the same body out of line, as Function63f870
// EnchantmentItem::Data, EnchantmentItem::data, costOverride, EnchantmentItem::Data::flags, castingType, chargeOverride, delivery, spellType, chargeTime, Data::baseEnchantment, wornRestrictions, BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiNPShortPoint3, x, y, z, BGSKeyword, keywords, numKeywords, BOUND_DATA, boundMin, boundMax, boundData, hostileCount, avEffectSetting, preloadCount, preloadedItem, QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the pointer types are simplified
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "declarations/TESForm.h"

class BGSKeyword;
class BGSListForm;
class QueuedFile;
class TESDataHandler;
class EnchantmentItem;

namespace MagicSystem
{
    enum class CastingType : std::int32_t
    {
        kConstantEffect = 0,
        kFireAndForget = 1
    };

    enum class Delivery : std::int32_t
    {
        kSelf = 0,
        kTouch = 1
    };
}

// An array on the heap; only its storage is shown.
template <class T>
class BSTArray
{
public:
    T*            data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class TESFullName : public BaseFormComponent
{
public:
    ~TESFullName() override;                                // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03
    virtual std::uint32_t GetFullNameLength() const;        // 04
    virtual const char*   GetFullName() const;              // 05

    void SetFullName(const char* a_name);  // callee at 0x36dd20

    const char* fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

class BGSKeywordForm : public BaseFormComponent
{
public:
    ~BGSKeywordForm() override;                             // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03

    BGSKeyword**  keywords;     // 08
    std::uint32_t numKeywords;  // 10
    std::uint32_t unk14;        // 14
};
static_assert(sizeof(BGSKeywordForm) == 0x18, "BGSKeywordForm size");

class EffectSetting : public TESForm, public TESFullName
{
};

// One effect of a magic item.
struct Effect
{
    std::uint64_t  unk00[2];    // 00
    EffectSetting* baseEffect;  // 10
    std::uint64_t  unk18[2];    // 18
};
static_assert(sizeof(Effect) == 0x28, "Effect size");

struct NiNPShortPoint3
{
    std::int16_t x;  // 0
    std::int16_t y;  // 2
    std::int16_t z;  // 4
};

class TESBoundObject : public TESForm
{
public:
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();

    // The box around the object.
    struct BOUND_DATA
    {
        NiNPShortPoint3 boundMin;  // 0
        NiNPShortPoint3 boundMax;  // 6
    };

    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    virtual void Unk_53();
    virtual void SetCastingType(MagicSystem::CastingType a_type);     // 54
    virtual void Unk_55();
    virtual void SetDelivery(MagicSystem::Delivery a_delivery);       // 56

    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    std::uint32_t     unk74;            // 74
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    std::uint32_t     unk84;            // 84
    QueuedFile*       preloadedItem;    // 88
};
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");

// The base enchantments among the default objects.
constexpr std::uint32_t kBaseWeaponEnchantment = 0xC6;
constexpr std::uint32_t kBaseArmorEnchantment = 0xC7;

class BGSDefaultObjectManager
{
public:
    static TESForm* GetDefaultObject(std::uint32_t a_id);  // callee at 0x154440
};

bool     AddFormToDataHandler(TESDataHandler* a_dataHandler, TESForm* a_form);  // callee at 0x1b6a70

extern TESDataHandler* g_dataHandler219ded8;

// Copies the effects into the enchantment.
void SetEffectItemData(const BSTArray<Effect>& a_effectData, EnchantmentItem* a_enchantment);  // callee at 0x63f930

class EnchantmentItem : public MagicItem
{
public:
    EnchantmentItem();  // callee at 0x14daa0

    // Takes the block from the process allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    static EnchantmentItem* Function640050(const BSTArray<Effect>& a_effectData, bool a_weapon);  // compared: 0x640050

    // Starts from the base enchantment for weapons or armor, takes the effects over and, without a name, uses the name of the first effect.
    void InitEnchantment(const BSTArray<Effect>& a_effectData, bool a_weapon)
    {
        TESForm* baseEnchantment = BGSDefaultObjectManager::GetDefaultObject(a_weapon ? kBaseWeaponEnchantment : kBaseArmorEnchantment);
        if (baseEnchantment) {
            Copy(baseEnchantment);
        } else {
            SetCastingType(a_weapon ? MagicSystem::CastingType::kFireAndForget : MagicSystem::CastingType::kConstantEffect);
            SetDelivery(a_weapon ? MagicSystem::Delivery::kTouch : MagicSystem::Delivery::kSelf);
        }
        if (a_effectData.size != 0) {
            SetEffectItemData(a_effectData, this);
        }
        if (GetFullNameLength() == 0 && effects.size > 0) {
            const Effect* effect = effects.data[0];
            if (effect) {
                SetFullName(effect->baseEffect->GetFullName());
            }
        }
    }

    // The enchantment record.
    struct Data
    {
        std::int32_t             costOverride;      // 00
        std::uint32_t            flags;             // 04
        MagicSystem::CastingType castingType;       // 08
        std::int32_t             chargeOverride;    // 0C
        MagicSystem::Delivery    delivery;          // 10
        std::int32_t             spellType;         // 14
        float                    chargeTime;        // 18
        std::uint32_t            unk1C;             // 1C
        EnchantmentItem*         baseEnchantment;   // 20
        BGSListForm*             wornRestrictions;  // 28
    };
    static_assert(sizeof(Data) == 0x30, "EnchantmentItem::Data size");

    Data data;  // 90
};
static_assert(sizeof(EnchantmentItem) == 0xC0, "EnchantmentItem size");
