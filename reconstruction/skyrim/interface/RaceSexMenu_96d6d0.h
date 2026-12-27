// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations; through the included headers bscore/BSTArray_973210.h, bscore/OwningArray5b6ed0.h, bsmain/Setting_86b5d0.h and skyrim/interface/IMenu_945050.h: sibling game-code names and bodies, 2013 map names, type information of the image)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the declarations follow the headers named below
// RaceSexMenu, LoadSliders, headParts, sliderData, RaceComponent, race: CRASHLOGGER_PDB(59818@2026.10.24)
// TESRace, FaceRelatedData, faceRelatedData, numFlagsSet, tintMasks, faceDetailsTextureSets, defaultFaceDetailsTextureSet, presetNPCs, availableHairColors, defaultHairColor: from skyrim_shared/actors/TESRace_3e6980.h, labelled there
// BGSColorForm, color, TESTexture, textureName, TintAsset, TintLayer, Presets, index, skinTone, file, presetDefault, colors, defaultValues, indices, texture, presets, TintMask, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadRelatedData, hairColor, faceDetails, Layer, tintColor, tintIndex, preset, interpolationValue, TESNPC, headRelatedData, weight, numHeadParts, PlayerCharacter, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HasOverlays, GetBaseOverlays, GetNumBaseOverlays, GetActorBase, GetNumTints, GetTintMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsFemale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// BGSHeadPart, flags, type, sub: from skyrim_shared/actors/BGSHeadPart_390a20.h, labelled there
// GetFaceMorph, GetFacePart, Function3909e0, Function43d430, Function3c86b0, Function675bc0, Function75cdb0, Function75cae0: GUESS(low)
// ApplyHeadPartVariant, sub_1408B4580, sub_1408B4A70, DoubleMorphCallback, SelectPreset, sexIndex: from unmapped/support/RaceSexMenu_96c230.h, RaceSexMenu_96c340.h, RaceSexMenu_96c830.h, RaceSexMenu_96cbd0.h and RaceSexMenu_96cf10.h, labelled there
// g_player, g_dataHandler, NiColor3: STANDIN
// DestructItems, Iterator, pItem, Begin, End, PositionOf, position, AddUninitialized, Add, Clear, unk00, vtable, pad03, pad04, GetDefaultColor, GetDefaultValue, GetTintAsset, matchCount, result: GUESS(low)
// face, assets, asset, CountTints, CountPresets, GetTintAssetIndex, GetHairColors, GetNumFaceDetails, GetDefaultHairColor, GetDefaultFaceDetail, GetFaceDetailIndex, Function3bfe40, GetMorph, value: GUESS(low)
// GetHairColor, npcRace, GetFaceDetail, unk000, unk160, unk1D0, unk200, Function73f650, kText197ee40, kText197ef18, kText197ef28, kText197ef38, kText197ef60, kText197ef78, kText197ef88, kText197efa0: GUESS(low)
// kText197efb8, kText197efd0, kText197efe0, kText197f0b8, g_setting20ade18, g_setting20ade30, g_setting20ade60, g_setting20ade90, g_setting20adea8, g_setting20adec0, g_setting20aded8, g_setting20adef0: GUESS(low)
// g_setting20adf08, g_setting20adf20, g_setting20adf38, g_setting20adf68, g_setting20adf80, g_setting20adf98, g_setting20adfb0, g_setting20adfc8, g_setting20adfe0, g_setting20adff8, g_setting20ae010: GUESS(low)
// g_setting20ae028, g_setting20ae040, g_setting20ae058, g_setting20ae070, g_setting20ae088, g_setting20ae0a0, g_setting20ae0b8, g_setting20ae0d0, g_setting20ae0e8, g_setting20ae100, g_setting20ae118: GUESS(low)
// g_setting20ae130, g_setting20ae148, g_setting20ae160, g_setting20ae178, g_setting20ae190, g_setting20ae1a8, g_setting20ae1c0, g_setting20af150, g_setting20af168, g_setting20af198, g_setting20af1b0: GUESS(low)
// g_setting20af1c8, g_setting20af1e0, g_setting20af1f8, g_setting20af210, g_setting20af228, g_setting20af240, g_flag3258470, sliders, loaded, unk21, SortHeadParts, Function96c470, Function96c5e0: GUESS(low)
// Function96ca90, Function96cdc0, Function96be70, GetTintValues, Current, Sliders, FindPart, MaxPlayerColor, unk030, unk0E8, unk170, raceIndex, lastSlider, unk190, IsForSex, sex, parts, a_items: GUESS(low)
// a_count, A, a_item, a_other, a_deallocate, a_sex, a_type, a_index, a_kind, a_asset, a_detail, a_tint, a_color, a_mask, a_first, a_second, a_race, a_npc, a_left, a_right, a_parts, a_order, a_low: GUESS(low)
// a_high, a_reset, a_slider, a_old, a_new, a_value, a_menu, a_part, i, it, RaceMenuArray, TintMaskLists, HeadPartOrder, HeadPartCollector, HeadPartArray, ScrapHeadParts, RaceMenuSliders: GUESS(low)
#pragma once
#include <cfloat>
#include <cstddef>
#include <cstdint>
#include "bscore/BSTArray_973210.h"
#include "bscore/OwningArray5b6ed0.h"
#include "bsmain/Setting_86b5d0.h"
#include "skyrim/interface/IMenu_945050.h"

class BGSHeadPart;
class TESNPC;
class TESRace;

// The body of the template that the menu header declares: destroys a block of script values, the last one first.
template <class T>
void DestructItems(T* a_items, std::size_t a_count)
{
    a_items += a_count - 1;
    for (std::size_t i = 0; i < a_count; ++i) {
        (a_items--)->~T();
    }
}

// An array that gives its storage back when it is destroyed. The BSTArray of BSTArray_ce0a20.h has no destructor.
template <class T, class A = BSTArrayHeapAllocator>
class RaceMenuArray : public OwningArray5b6ed0<T, A>
{
public:
    // A place in the array; compared by value, like the iterator of bscore/BSTArray_301750.h.
    class Iterator
    {
    public:
        // Points at one element.
        explicit Iterator(T* a_item) : pItem(a_item) {}
        // A copy points at the same element.
        Iterator(const Iterator& a_other) : pItem(a_other.pItem) {}
        // Nothing to give back.
        ~Iterator() {}
        // The element itself.
        T& operator*() const { return *pItem; }
        // Goes on to the next element.
        Iterator& operator++()
        {
            ++pItem;
            return *this;
        }
        // Whether the two places differ.
        bool operator!=(Iterator a_other) const { return pItem != a_other.pItem; }

        T* pItem;
    };

    // The first element; null when the array is empty.
    Iterator Begin() { return Iterator(this->QSize() == 0 ? nullptr : this->QItems()); }
    // The place behind the last element; null when the array is empty.
    Iterator End() { return Iterator(this->QSize() == 0 ? nullptr : this->QItems() + this->QSize()); }
    // The first element; null when the array is empty.
    BSTArrayConstIterator<T> Begin() const { return BSTArrayConstIterator<T>(this->QSize() == 0 ? nullptr : this->QItems()); }
    // The place behind the last element; null when the array is empty.
    BSTArrayConstIterator<T> End() const { return BSTArrayConstIterator<T>(this->QSize() == 0 ? nullptr : this->QItems() + this->QSize()); }

    // The place of a_item, or the number of elements when it is not in the array.
    std::uint32_t PositionOf(const T& a_item)
    {
        std::uint32_t position = 0;
        for (auto it = Begin(), end = End(); it != end; ++it) {
            if (*it == a_item) break;
            ++position;
        }
        return position;
    }
    // Makes room for one element at the end.
    std::uint32_t AddUninitialized()
    {
        return BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
    }
    // Appends a copy of a_item.
    std::uint32_t Add(const T& a_item)
    {
        const std::uint32_t index = BSTArrayBase::AddUninitialized(BSTArrayAllocatorFunctor<A>(this), this->QAllocSize(), sizeof(T));
        if (index != 0xFFFFFFFF) {
            this->ConstructItems(index, 1, a_item);
        }
        return index;
    }
    // Destroys the elements; with a_deallocate the storage goes back as well.
    void Clear(bool a_deallocate)
    {
        if (this->QItems()) {
            this->DestructItems(0, this->QSize());
            if (a_deallocate) {
                FreeStorage(*this);
            }
            this->iSize = 0;
        }
    }
};

using HeadPartArray = RaceMenuArray<BGSHeadPart*>;
using ScrapHeadParts = RaceMenuArray<BGSHeadPart*, BSScrapArrayAllocator>;
using RaceMenuSliders = BSTArray<RaceMenuSlider, BSTArrayHeapAllocator>;

class BGSColorForm
{
public:
    std::uint8_t  unk00[0x30];  // 00
    std::uint32_t color;  // 30
};

struct TESTexture
{
    void*       vtable;       // 00
    const char* textureName;  // 08
};

struct TintAsset
{
    struct TintLayer
    {
        std::uint16_t index;          // 00
        std::uint8_t  skinTone;       // 02
        std::uint8_t  pad03;          // 03
        std::uint32_t pad04;          // 04
        TESTexture    file;           // 08
        BGSColorForm* presetDefault;  // 18
    };
    struct Presets
    {
        BSTArray<BGSColorForm*, BSTArrayHeapAllocator> colors;         // 00
        BSTArray<float, BSTArrayHeapAllocator>         defaultValues;  // 18
        BSTArray<std::uint16_t, BSTArrayHeapAllocator> indices;        // 30
    };
    // The colour that a new face starts with; all bits set when there is none.
    std::uint32_t GetDefaultColor() const { return texture.presetDefault ? texture.presetDefault->color : 0xFFFFFFFF; }
    // The strength that belongs to the default colour; 0 when there is none.
    float GetDefaultValue() const
    {
        const std::uint32_t index = presets.colors.Find(texture.presetDefault);
        return index < 0xFFFFFFFF ? presets.defaultValues.QItems()[index] : 0.0f;
    }
    TintLayer texture;  // 00
    Presets   presets;  // 20
};

struct TintMask
{
    void*         texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    std::uint32_t type;     // 10
};

struct FaceRelatedData
{
    std::uint8_t            unk00[0x80];  // 00
    std::uint32_t           numFlagsSet[4];   // 80
    BSTArray<TintAsset*, BSTArrayHeapAllocator>*   tintMasks;           // 90
    BSTArray<const void*, BSTArrayHeapAllocator>*  faceDetailsTextureSets;  // 98
    const void*             defaultFaceDetailsTextureSet;  // A0
    BSTArray<TESNPC*, BSTArrayHeapAllocator>*      presetNPCs;  // A8
    BSTArray<const void*, BSTArrayHeapAllocator>*  availableHairColors;          // B0
    const void*             defaultHairColor;    // B8
};

class TESRace
{
public:
    // The a_index-th tint of a kind, counted in list order; null when there are fewer. Worded like the accepted 0x973930.
    TintAsset* GetTintAsset(std::int32_t a_sex, std::uint32_t a_type, std::uint32_t a_index) const
    {
        std::uint32_t matchCount = 0;
        TintAsset* result = nullptr;
        FaceRelatedData* const face = faceRelatedData[a_sex];
        if (face != nullptr) {
            BSTArray<TintAsset*, BSTArrayHeapAllocator>* const assets = face->tintMasks;
            if (assets != nullptr) {
                for (std::uint32_t i = 0; result == nullptr && i < assets->QSize(); ++i) {
                    TintAsset* const asset = (*assets)[i];
                    if (asset->texture.skinTone == a_type) {
                        if (matchCount == a_index) {
                            result = asset;
                        } else {
                            ++matchCount;
                        }
                    }
                }
            }
        }
        return result;
    }
    // How many colours the first tint of a kind offers.
    std::uint32_t CountTints(std::int32_t a_sex, std::uint32_t a_type) const
    {
        TintAsset* asset = GetTintAsset(a_sex, a_type, 0);
        return asset ? asset->presets.colors.QSize() : 0;
    }
    // How many presets one part of the face has.
    std::uint32_t CountPresets(std::int32_t a_sex, std::uint32_t a_kind) const
    {
        const FaceRelatedData* face = faceRelatedData[a_sex];
        return face ? face->numFlagsSet[a_kind] : 0;
    }
    // The place of a tint in the list of its sex; all bits set when it is not there.
    std::uint32_t GetTintAssetIndex(std::int32_t a_sex, TintAsset* a_asset) const
    {
        std::uint32_t index = 0xFFFFFFFF;
        if (faceRelatedData[a_sex] && faceRelatedData[a_sex]->tintMasks) {
            BSTArray<TintAsset*, BSTArrayHeapAllocator>& assets = *faceRelatedData[a_sex]->tintMasks;
            for (std::uint32_t i = 0; index == 0xFFFFFFFF && i < assets.QSize(); ++i) {
                if (assets[i] == a_asset) index = i;
            }
        }
        return index;
    }
    // The hair colours that the race offers to one sex.
    BSTArray<const void*, BSTArrayHeapAllocator>* GetHairColors(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->availableHairColors : nullptr; }
    // How many detail textures the race offers to one sex.
    std::uint32_t GetNumFaceDetails(std::int32_t a_sex) const
    {
        const FaceRelatedData* face = faceRelatedData[a_sex];
        if (!face || !face->faceDetailsTextureSets) return 0;
        return face->faceDetailsTextureSets->QSize();
    }
    // The hair colour that a new face starts with.
    const void* GetDefaultHairColor(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->defaultHairColor : nullptr; }
    // The detail texture that a new face starts with.
    const void* GetDefaultFaceDetail(std::int32_t a_sex) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->defaultFaceDetailsTextureSet : nullptr; }
    // The place of a detail texture among those of one sex.
    std::uint32_t GetFaceDetailIndex(std::int32_t a_sex, const void* a_detail) const { return faceRelatedData[a_sex] ? faceRelatedData[a_sex]->faceDetailsTextureSets->Find(a_detail) : 0; }
    std::uint8_t unk00[0x4A8];  // 00
    FaceRelatedData*    faceRelatedData[2];
};

struct HeadRelatedData
{
    const void* hairColor;    // 00
    const void* faceDetails;  // 08
};

class TESNPC
{
public:
    struct Layer
    {
        std::uint32_t tintColor;           // 00
        std::uint16_t tintIndex;           // 04
        std::uint16_t preset;              // 06
        std::int8_t   interpolationValue;  // 08
    };
    Layer* Function3c86b0(std::uint16_t a_tint);
    std::int32_t IsFemale();
    bool HasOverlays();
    BGSHeadPart** GetBaseOverlays();
    std::uint32_t GetNumBaseOverlays();
    float GetFaceMorph(std::int32_t a_index) const;
    std::int32_t GetFacePart(std::int32_t a_index) const;
    void Function3bfe40(void* a_color, TintMask* a_mask, bool a_first, bool a_second);

    // One morph of the face; 0 when it was never set.
    float GetMorph(std::uint32_t a_index) const
    {
        const float value = GetFaceMorph(a_index);
        return value == FLT_MAX ? 0.0f : value;
    }
    // The actor's own hair colour, else the default of the race.
    const void* GetHairColor()
    {
        const void* color = nullptr;
        if (headRelatedData) color = headRelatedData->hairColor;
        if (!color) {
            TESRace* npcRace = race;
            color = npcRace ? npcRace->GetDefaultHairColor(IsFemale()) : nullptr;
        }
        return color;
    }
    // The actor's own detail texture; null when there is none.
    const void* GetFaceDetail() const { return headRelatedData ? headRelatedData->faceDetails : nullptr; }
    std::uint8_t     unk000[0x158];  // 000
    TESRace*         race;             // 158
    std::uint8_t     unk160[0x68];  // 160
    HeadRelatedData* headRelatedData;  // 1C8
    std::uint8_t     unk1D0[0x2C];  // 1D0
    float            weight;           // 1FC
    std::uint8_t     unk200[0x38];  // 200
    BGSHeadPart**    headParts;        // 238
    std::int8_t      numHeadParts;     // 240
};

class BGSHeadPart
{
public:
    bool Function3909e0() const;
    bool sub(TESRace* a_race);
    std::uint8_t unk00[0x68];  // 00
    std::int8_t  flags;  // 68
    std::int32_t type;   // 6C
};

struct TintMaskLists
{
    BSTArray<TintMask*, BSTArrayHeapAllocator>* Function73f650();
};

class PlayerCharacter
{
public:
    std::int32_t Function675bc0();
    TESNPC* GetActorBase();
    void Function75cdb0(TESNPC* a_npc);
    void Function75cae0();
    std::uint32_t GetNumTints(std::uint32_t a_type);
    TintMask* GetTintMask(std::uint32_t a_type, std::uint32_t a_index);
    void Function43d430(void* a_color);

    std::uint8_t unk00[0x1F8];  // 000
    TESRace*     race;          // 1F8
    std::uint8_t  unk200[0x920];  // 200
    TintMaskLists tintMasks;  // B20
};

class TESDataHandler
{
public:
    std::uint8_t  unk000[0x130];  // 000
    HeadPartArray headParts;      // 130
};

extern const char kText197ee40[];
extern const char kText197ef18[];
extern const char kText197ef28[];
extern const char kText197ef38[];
extern const char kText197ef60[];
extern const char kText197ef78[];
extern const char kText197ef88[];
extern const char kText197efa0[];
extern const char kText197efb8[];
extern const char kText197efd0[];
extern const char kText197efe0[];
extern const char kText197f0b8[];
extern Setting g_setting20ade18;
extern Setting g_setting20ade30;
extern Setting g_setting20ade60;
extern Setting g_setting20ade90;
extern Setting g_setting20adea8;
extern Setting g_setting20adec0;
extern Setting g_setting20aded8;
extern Setting g_setting20adef0;
extern Setting g_setting20adf08;
extern Setting g_setting20adf20;
extern Setting g_setting20adf38;
extern Setting g_setting20adf68;
extern Setting g_setting20adf80;
extern Setting g_setting20adf98;
extern Setting g_setting20adfb0;
extern Setting g_setting20adfc8;
extern Setting g_setting20adfe0;
extern Setting g_setting20adff8;
extern Setting g_setting20ae010;
extern Setting g_setting20ae028;
extern Setting g_setting20ae040;
extern Setting g_setting20ae058;
extern Setting g_setting20ae070;
extern Setting g_setting20ae088;
extern Setting g_setting20ae0a0;
extern Setting g_setting20ae0b8;
extern Setting g_setting20ae0d0;
extern Setting g_setting20ae0e8;
extern Setting g_setting20ae100;
extern Setting g_setting20ae118;
extern Setting g_setting20ae130;
extern Setting g_setting20ae148;
extern Setting g_setting20ae160;
extern Setting g_setting20ae178;
extern Setting g_setting20ae190;
extern Setting g_setting20ae1a8;
extern Setting g_setting20ae1c0;
extern Setting g_setting20af150;
extern Setting g_setting20af168;
extern Setting g_setting20af198;
extern Setting g_setting20af1b0;
extern Setting g_setting20af1c8;
extern Setting g_setting20af1e0;
extern Setting g_setting20af1f8;
extern Setting g_setting20af210;
extern Setting g_setting20af228;
extern Setting g_setting20af240;
extern PlayerCharacter* g_player;
extern TESDataHandler*  g_dataHandler;
extern bool             g_flag3258470;

struct RaceComponent
{
    TESRace*    race;     // 00
    RaceMenuSliders sliders;  // 08
    bool        loaded;   // 20, set when the sliders were built once
    bool        unk21;    // 21
};

struct NiColor3
{
    // Starts black.
    NiColor3() : r(0.0f), g(0.0f), b(0.0f) {}
    float r, g, b;
};

struct HeadPartOrder
{
    bool operator()(const BGSHeadPart* a_left, const BGSHeadPart* a_right) const;
};
void SortHeadParts(HeadPartArray& a_parts, const HeadPartOrder& a_order, std::uint32_t a_low, std::uint32_t a_high);

class RaceSexMenu : public IMenu
{
public:
    void LoadSliders(TESNPC* a_npc, bool a_reset);
    void ApplyHeadPartVariant(std::uint32_t a_index, std::uint32_t a_slider, BGSHeadPart** a_old, BGSHeadPart** a_new);
    void sub_1408B4580(std::uint32_t a_value, std::uint32_t a_slider);
    void Function96c470(float a_value, std::uint32_t a_slider);
    void Function96c5e0(float a_value, std::uint32_t a_slider);
    void sub_1408B4A70(unsigned a_value, unsigned a_slider);
    void Function96ca90(std::uint32_t a_value, std::uint32_t a_slider);
    void DoubleMorphCallback(float a_value, unsigned a_slider);
    void Function96cdc0(std::uint32_t a_value, std::uint32_t a_slider);
    void SelectPreset(float a_value, std::uint32_t a_slider);
    void Function96be70();
    void GetTintValues(TESNPC* a_npc, std::uint32_t a_type, float* a_value, float* a_color);

    // The state of the selected race and sex.
    RaceComponent& Current() { return sliderData[sexIndex][raceIndex]; }
    // The sliders of the selected race and sex.
    RaceMenuSliders& Sliders() { return sliderData[sexIndex][raceIndex].sliders; }

    std::uint32_t FindPart(std::int32_t a_type, const ScrapHeadParts& a_parts);
    // The last colour that the player's race offers for a kind of tint.
    static float MaxPlayerColor(std::uint32_t a_kind)
    {
        TESRace* race = g_player->race;
        TintAsset* asset = race->GetTintAsset(g_player->Function675bc0(), a_kind, 0);
        return asset ? static_cast<float>(asset->presets.colors.QSize() - 1) : 0.0f;
    }

    std::uint8_t             unk030[0x10];   // 030
    HeadPartArray            headParts[7];   // 040
    std::uint8_t             unk0E8[0x58];  // 0E8
    BSTArray<RaceComponent, BSTArrayHeapAllocator>  sliderData[2];  // 140
    std::uint8_t             unk170[0x18];  // 170
    std::uint32_t            raceIndex;      // 188
    std::uint32_t            lastSlider;     // 18C
    std::uint8_t             unk190[8];  // 190
    std::uint32_t            sexIndex;       // 198
};

struct HeadPartCollector
{
    // Takes the menu's lists, one for each kind.
    HeadPartCollector(TESRace* a_race, std::int32_t a_sex, RaceSexMenu* a_menu) :
        race(a_race), sex(a_sex), parts{ &a_menu->headParts[0], &a_menu->headParts[1], &a_menu->headParts[2], &a_menu->headParts[3], &a_menu->headParts[4], &a_menu->headParts[5], &a_menu->headParts[6] }
    {
    }
    bool IsForSex(const BGSHeadPart* a_part) const { const std::uint32_t flags = a_part->flags;
        return !((sex == 0 ? flags >> 2 : flags >> 1) & 1); }
    // Keeps a part that the race and the sex may use.
    void operator()(BGSHeadPart* a_part)
    {
        if (a_part->sub(race) && IsForSex(a_part) && a_part->Function3909e0()) parts[a_part->type]->Add(a_part);
    }
    TESRace*       race;
    std::int32_t   sex;
    HeadPartArray* parts[7];
};

// Whether the list already has a part of the kind.
inline bool HasPartOfType(const ScrapHeadParts& a_parts, std::int32_t a_type)
{
    for (auto it = a_parts.Begin(), end = a_parts.End(); it != end; ++it) {
        if ((*it)->type == a_type) return true;
    }
    return false;
}

// The place of the actor's part of one kind among the parts that the menu offers.
inline std::uint32_t RaceSexMenu::FindPart(std::int32_t a_type, const ScrapHeadParts& a_parts)
{
    std::uint32_t result = 0;
    BGSHeadPart* part;  // BUG: never set when no part has the type; the original tests it all the same
    for (auto it = a_parts.Begin(), end = a_parts.End(); it != end; ++it) {
        if ((*it)->type == a_type) {
            part = *it;
            break;
        }
    }
    if (part) {
        const std::uint32_t position = headParts[a_type].PositionOf(part);
        if (position < headParts[a_type].QSize()) result = position;
    }
    return result;
}
