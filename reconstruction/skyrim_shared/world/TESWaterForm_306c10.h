// Source exposure: mixed (sibling sources of f4_decomp, fnv_decomp and f3_decomp; the pinned image listing; community declarations; CrashLogger PDB names; the image's run-time type information; the merged headers included below, labelled there).
// Code origin: adapted from the cited sibling bodies, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:164 (counterpart: the function at 14048a470, with FormLink)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_7_o2.cpp:130 (FixupForm, the same look-up with the result that FormLink::Resolve gives here)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/teswaterform.cpp:94 (counterpart: TESWaterForm::InitItem)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (opened to compare; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (named by the origin check; this part was not read; nothing was adapted from it; CC0-1.0)
// Adapted bodies: FormLink::Resolve from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_a_o2.cpp:164 and momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_7_o2.cpp:130 (CC0-1.0)
// TESWaterForm, TESAttackDamageForm, SpellItem, MagicItem, EffectSetting, TESImageSpace, BGSMaterialType, BGSSoundDescriptorForm, BSISoundDescriptor: EXE_RTTI STANDIN; partial views
// Effect: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view
// TESForm, TESBoundObject, TESFullName, BGSKeywordForm, BGSMenuDisplayObject, BGSEquipType, TESDescription, BaseFormComponent, FormID, FormType, AddCompileIndex, LookupByID, SetInitialized: from forms/TESForm_3f2180.h, labelled there
// BSTArray: from bscore/BSTArray_ce0980.h, labelled there
// attackDamage, materialType, waterSound, waterWeatherControl, contactSpell, imageSpace, effects, GetMagnitude, baseEffect, a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorValue, kHealth, Archetype, EffectArchetypes, ArchetypeID, kDualValueModifier, EffectSetting::flags, secondAVWeight, archetype, primaryAV, secondaryAV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InitItemImpl: CRASHLOGGER_PDB(59818@2026.10.24)
// FormLink, Resolve, id, form: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// healthRestoration: GUESS(low); the function keeps a whole number of four bytes here, as the fnv sibling does in iHealthRestoration; the community and CrashLogger have a truth value resetNoiseTextures at this offset
// ArchetypeInfo2076028, ArchetypeInfo2076028::flags, g_archetypeInfo2076028: GUESS(low); as in the merged skyrim/magic/ActiveEffect_5bd8f0.h
// Function559a10: GUESS(low); as in the merged audio/BGSAcousticSpace_315bf0.h
// kImageSpaceType, a_owner, kDetrimentalBit, TestBit, a_flags, a_bit, unk*: GUESS(low)
// hostileCount, avEffectSetting, preloadCount, preloadedItem, QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../forms/TESForm_3f2180.h"

// Whether one bit of a word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// The type ImageSpace, which the shared list of form types leaves out.
constexpr FormType kImageSpaceType = static_cast<FormType>(0x59);

class QueuedFile;

// Partial view: the slots after the destructor are left out.
class BSISoundDescriptor
{
public:
    virtual ~BSISoundDescriptor();  // 00
};

class BGSSoundDescriptorForm : public TESForm, public BSISoundDescriptor
{
public:
    static BGSSoundDescriptorForm* Function559a10(FormID a_formID);  // callee at 0x559a10
};

// The next two are only looked up here; their members are left out.
class BGSMaterialType : public TESForm
{
};

class TESImageSpace : public TESForm
{
};

enum class ActorValue : std::uint32_t
{
    kHealth = 24
};

namespace EffectArchetypes
{
    enum class ArchetypeID : std::uint32_t
    {
        kDualValueModifier = 5
    };
}

// What a magic effect does. Partial view up to the second actor value.
class EffectSetting : public TESForm, public TESFullName, public BGSMenuDisplayObject, public BGSKeywordForm
{
public:
    using Archetype = EffectArchetypes::ArchetypeID;

    static constexpr std::uint32_t kDetrimentalBit = 2;

    std::uint64_t unk58[2];        // 58
    std::uint32_t flags;           // 68
    std::uint32_t unk6C[20];       // 6C
    float         secondAVWeight;  // BC
    Archetype     archetype;       // C0
    ActorValue    primaryAV;       // C4
    std::uint64_t unkC8[3];        // C8
    ActorValue    secondaryAV;     // E0
};
static_assert(offsetof(EffectSetting, flags) == 0x68, "EffectSetting::flags offset");
static_assert(offsetof(EffectSetting, secondaryAV) == 0xE0, "EffectSetting::secondaryAV offset");

// One effect of a magic item. Partial view.
class Effect
{
public:
    float GetMagnitude() const;  // callee at 0x1488a0

    std::uint64_t  unk00[2];    // 00
    EffectSetting* baseEffect;  // 10
};

// Partial view: its own virtual functions are left out.
class MagicItem : public TESBoundObject, public TESFullName, public BGSKeywordForm
{
public:
    BSTArray<Effect*> effects;          // 58
    std::int32_t      hostileCount;     // 70
    std::uint32_t     unk74;            // 74
    EffectSetting*    avEffectSetting;  // 78
    std::uint32_t     preloadCount;     // 80
    std::uint32_t     unk84;            // 84
    QueuedFile*       preloadedItem;    // 88
};
static_assert(sizeof(MagicItem) == 0x90, "MagicItem size");
static_assert(offsetof(MagicItem, effects) == 0x58, "MagicItem::effects offset");

// Partial view: its own members are left out.
class SpellItem : public MagicItem, public BGSEquipType, public BGSMenuDisplayObject, public TESDescription
{
};

// Fixed properties of one effect archetype.
struct ArchetypeInfo2076028
{
    std::uint32_t flags;     // 00
    std::uint32_t unk04[5];  // 04
};
static_assert(sizeof(ArchetypeInfo2076028) == 0x18, "ArchetypeInfo2076028 size");

extern const ArchetypeInfo2076028 g_archetypeInfo2076028[];  // data at 0x2076028

// A reference to another form: the ID that was read from the file, until the form it stands for is looked up.
template <class T>
union FormLink
{
    // Looks up the form for the ID, if there is one. Returns false when the ID stands for no form.
    bool Resolve(const TESForm* a_owner)
    {
        FormID formID = id;
        if (formID) {
            TESForm::AddCompileIndex(formID, a_owner->GetFile(-1));
            form = dynamic_cast<T*>(TESForm::LookupByID(formID));
            return form != nullptr;
        }
        return true;
    }

    FormID id;
    T*     form;
};

class TESAttackDamageForm : public BaseFormComponent
{
public:
    std::uint16_t attackDamage;  // 08
};
static_assert(sizeof(TESAttackDamageForm) == 0x10, "TESAttackDamageForm size");

// A kind of water. Partial view of its members.
class TESWaterForm : public TESForm, public TESFullName, public TESAttackDamageForm
{
public:
    void InitItemImpl() override;  // 13, compared: 0x306c10

    std::uint64_t                    unk040[16];              // 040
    FormLink<BGSMaterialType>        materialType;            // 0C0
    FormLink<BGSSoundDescriptorForm> waterSound;              // 0C8
    std::uint64_t                    unk0D0[29];              // 0D0
    FormLink<TESWaterForm>           waterWeatherControl[3];  // 1B8
    std::uint64_t                    unk1D0[5];               // 1D0
    FormLink<SpellItem>              contactSpell;            // 1F8
    std::uint64_t                    unk200[7];               // 200
    std::int32_t                     healthRestoration;       // 238
    std::uint32_t                    unk23C;                  // 23C
    FormLink<TESImageSpace>          imageSpace;              // 240
    std::uint64_t                    unk248[3];               // 248
};
static_assert(offsetof(TESWaterForm, contactSpell) == 0x1F8, "TESWaterForm::contactSpell offset");
static_assert(sizeof(TESWaterForm) == 0x260, "TESWaterForm size");
