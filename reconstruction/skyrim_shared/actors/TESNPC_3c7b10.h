// Source exposure: mixed (Fallout 4 sibling; community declarations; CrashLogger PDB names; the image's run-time type information; merged units of this project; the pinned image listing; through the included headers, the sources named there).
// Code origin: adapted from the cited sibling body, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405bb9c0.cpp:433
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403a0000_e_f4.cpp:25 resembles RedOf, GreenOf (:26) and BlueOf (:27) (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BGSLoadGameBuffer::LoadData and ::LoadForm, BGSLoadFormBuffer::QChangeFlag and ::QFlag, TESRace::QFlag, TESNPC::GetHairColor, TESNPC::HeadRelatedData::operator new, Reserve, BSTArray::SetSize, Find and RemoveFast, from the file above (CC0-1.0); the constructor of FaceData from the merged TESNPC_3bf230.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_8_o2.cpp:296 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_e_f4_mbstarrayheap.cpp:180 resembles RemoveFast (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1405d57f0.cpp:122 resembles RemoveFast (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4.cpp:87 resembles Find (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESNPC::LoadGame, TESActorBase::LoadGame, a_buf, Skills, values, offsets, health, magicka, stamina, farawayModelDistance, playerSkills, npcClass, headRelatedData, originalRace, height, weight, defaultOutfit, sleepOutfit, headParts, numHeadParts, bodyTintColor, faceData, race, HeadRelatedData, hairColor, faceDetails, FaceData, morphs, parts, red, green, blue, alpha: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer, BGSLoadFormData, BGSLoadFormBuffer, MenuOpenCloseEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); bases, order and sizes only
// buffer, bufferPosition, formID, size, uncompressedSize, form, changeFlags, oldChangeFlags, flags, LoadDataEndian, ACTOR_BASE_DATA, ACTOR_BASE_DATA::Flag, actorBaseFlags, kFemale, actorData, IsFemale, BGSListForm, PerkRankData, perks, perkCount, aiData, aiPackages, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSLoadGameBuffer::unk1C, ::unk20: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// heap, bufferSize: GUESS(low)
// DecalData, decalData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSColorForm, BGSTextureSet, BGSHeadPart, BGSOutfit, TESClass: STANDIN EXE_RTTI; empty views, only the class is needed for the cast; the bases after the first are left out
// TESNPC, TESActorBase, TESActorBaseData, TESSpellList, TESAIForm, BGSSkinForm, BGSAttackDataForm, BGSPerkRankArray, TESRaceForm, BGSOverridePackCollection, TESRace, BGSBipedObjectForm: STANDIN EXE_RTTI; partial views with their full base lists
// attackDataMap, BGSAttackDataMap, TESActorBaseData::SetActorBaseFlag: CRASHLOGGER_PDB(59818@2026.10.24)
// ReadFormID: as in the merged saveload/BGSLoadGameBuffer.cpp
// LoadVariableSizedValue, LoadData, LoadForm, QChangeFlag, QFlag, TESNPC::SwitchRace, Reserve, Find, RemoveFast: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Allocate_ce1010, Reallocate_ce10a0: GUESS(low); as in merged bscore/BSScrapArray.h, where they are members of the storage class, declared free here because the included array header does not declare them
// LookupFormByID, LookupFormByID<T>: GUESS(low); the two forms of TESForm::LookupByID in the community headers, the first as in merged units
// The parameter of SetAttackData has the type of the member it replaces; the merged BGSAttackDataForm_1d1d50.cpp calls that type AttackData
// BGSAttackDataForm::SetAttackData, TESNPC::Function3c5850, TESNPC::Function3c8e10, TESNPC::Function3c14a0, TESActorBase::Function3b06b0, ResetFlag, kResetHead, kResetAll: GUESS(low); as in merged TESNPC_3c8410.h
// kNPCSkillsBit, kClassBit, kFaceBit, kDefaultOutfitBit, kSleepOutfitBit, kGenderBit, kRaceBit, kOverlayHeadPartListBit, kOverrideHeadPartListBit: GUESS(low); named as the masks of TESNPC::ChangeFlags and of the race flags in the community headers, here as bit numbers
// RedOf, GreenOf, BlueOf, kResetBit, ChangeBit, RaceBit, raceFlags, TESNPC::Color, SavedSkills, HeadPartArray, kNumMorphs, kNumParts, kDefaultMorph, kDefaultPart, g_defaultFaceData209c9d0, every other unk field, parameter and local: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

#include "bscore/BSTArray_3c39c0.h"
#include "bscore/MemoryManager.h"
#include "declarations/BSTEventSink.h"
#include "skyrim_shared/actors/ActorValueOwner_675110.h"
#include "skyrim_shared/forms/TESBoundObject_3c8410.h"
#include "skyrim_shared/forms/TESFullName_3c8410.h"

class BGSAttackDataMap;
class BGSListForm;
class MenuOpenCloseEvent;
struct DecalData;
struct PerkRankData;

class BGSColorForm : public TESForm
{
};

// Partial view: the bases after the first one and the textures are left out.
class BGSTextureSet : public TESBoundObject
{
public:
    std::uint64_t unk30[18];  // 30
    DecalData*    decalData;  // C0
};
static_assert(offsetof(BGSTextureSet, decalData) == 0xC0, "BGSTextureSet::decalData offset");

class BGSHeadPart : public TESForm
{
};

class BGSOutfit : public TESForm
{
};

class TESClass : public TESForm
{
};

TESForm* LookupFormByID(std::uint32_t a_formID);  // callee at 0x1e5860

// Finds a form of one kind; null when the ID is free or belongs to another kind.
template <class T>
T* LookupFormByID(std::uint32_t a_formID)
{
    return dynamic_cast<T*>(LookupFormByID(a_formID));
}

// The parts of a color that is packed into one number, red in the lowest byte.
inline std::uint8_t RedOf(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color); }
inline std::uint8_t GreenOf(std::uint32_t a_color) { return static_cast<std::uint8_t>(static_cast<std::uint16_t>(a_color) >> 8); }
inline std::uint8_t BlueOf(std::uint32_t a_color) { return static_cast<std::uint8_t>(a_color >> 16); }

// Arrays take their storage from the engine's allocator.
inline void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

class BGSLoadGameBuffer
{
public:
    virtual ~BGSLoadGameBuffer();  // 00

    bool          ReadFormID(std::uint32_t& a_formID);                                                    // callee at 0x637ab0
    std::uint32_t LoadVariableSizedValue();                                                               // callee at 0x637e10
    void          LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70

    // Loads a plain value.
    template <class T>
    void LoadData(T& a_value)
    {
        LoadDataEndian(&a_value, sizeof(T), alignof(T));
    }

    // Loads the ID of a form and finds the form; null when there is none of that kind.
    template <class T>
    bool LoadForm(T*& a_form)
    {
        std::uint32_t formID = 0;
        const bool    result = ReadFormID(formID);
        a_form = LookupFormByID<T>(formID);
        return result;
    }

    void*         buffer;          // 08
    void*         heap;            // 10
    std::uint32_t bufferSize;      // 18
    std::uint32_t unk1C;           // 1C
    std::uint32_t unk20;           // 20
    std::uint32_t bufferPosition;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");

class BGSLoadFormData
{
public:
    std::uint32_t formID;            // 00
    std::uint32_t size;              // 04
    std::uint32_t uncompressedSize;  // 08
    std::uint32_t unk0C;             // 0C
    TESForm*      form;              // 10
    std::uint32_t changeFlags;       // 18
    std::uint32_t oldChangeFlags;    // 1C
    std::uint16_t flags;             // 20
};
static_assert(sizeof(BGSLoadFormData) == 0x28, "BGSLoadFormData size");

class BGSLoadFormBuffer : public BGSLoadGameBuffer, public BGSLoadFormData
{
public:
    // Whether the saved change of the form has a bit set.
    bool QChangeFlag(std::uint32_t a_bit) const { return (changeFlags >> a_bit) & 1; }
    // Whether the record of the form has a bit set.
    bool QFlag(std::uint32_t a_bit) const { return (flags >> a_bit) & 1; }

    static constexpr std::uint32_t kResetBit = 3;  // guess: the actor starts afresh
};
static_assert(sizeof(BGSLoadFormBuffer) == 0x50, "BGSLoadFormBuffer size");

struct ACTOR_BASE_DATA
{
    enum Flag : std::uint32_t
    {
        kFemale = 1 << 0,
    };

    std::uint32_t actorBaseFlags;  // 00
    std::uint32_t unk04[0x5];      // 04
};
static_assert(sizeof(ACTOR_BASE_DATA) == 0x18, "ACTOR_BASE_DATA size");

class TESActorBaseData : public BaseFormComponent
{
public:
    ~TESActorBaseData() override;  // 00

    void SetActorBaseFlag(std::uint32_t a_mask, bool a_set, bool a_unk3);  // callee at 0x1dd2c0, declared only

    // True for a female actor base.
    bool IsFemale() const { return (actorData.actorBaseFlags & ACTOR_BASE_DATA::kFemale) != 0; }

    ACTOR_BASE_DATA actorData;   // 08
    std::uint64_t   unk20[0x7];  // 20
};
static_assert(sizeof(TESActorBaseData) == 0x58, "TESActorBaseData size");

class TESSpellList : public BaseFormComponent
{
public:
    ~TESSpellList() override;  // 00

    std::uint64_t unk08;  // 08
};

class TESAIForm : public BaseFormComponent
{
public:
    ~TESAIForm() override;  // 00

    std::uint32_t aiData[3];      // 08
    std::uint32_t unk14;          // 14
    std::uint64_t aiPackages[2];  // 18
};
static_assert(sizeof(TESAIForm) == 0x28, "TESAIForm size");

class BGSSkinForm : public BaseFormComponent
{
public:
    ~BGSSkinForm() override;  // 00

    std::uint64_t unk08;  // 08
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    ~BGSAttackDataForm() override;  // 00

    void SetAttackData(BGSAttackDataMap* a_data);  // callee at 0x1d1d50, declared only

    BGSAttackDataMap* attackDataMap;  // 08
};

class BGSPerkRankArray : public BaseFormComponent
{
public:
    ~BGSPerkRankArray() override;  // 00

    PerkRankData* perks;      // 08
    std::uint32_t perkCount;  // 10
    std::uint32_t unk14;      // 14
};

class TESActorBase :
    public TESBoundAnimObject,         // 000
    public TESActorBaseData,           // 030
    public TESContainer,               // 088
    public TESSpellList,               // 0A0
    public TESAIForm,                  // 0B0
    public TESFullName,                // 0D8
    public ActorValueOwner,            // 0E8
    public BGSDestructibleObjectForm,  // 0F0
    public BGSSkinForm,                // 100
    public BGSKeywordForm,             // 110
    public BGSAttackDataForm,          // 128
    public BGSPerkRankArray            // 138
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F; callee at 0x3b05d0

    void Function3b06b0(std::uint8_t a_flags);  // callee at 0x3b06b0, declared only
};
static_assert(sizeof(TESActorBase) == 0x150, "TESActorBase size");

class BGSBipedObjectForm : public BaseFormComponent
{
public:
    ~BGSBipedObjectForm() override;  // 00

    std::uint64_t unk08;  // 08
};

// Partial view: the members after the bases are not named.
class TESRace :
    public TESForm,             // 00
    public TESFullName,         // 20
    public TESDescription,      // 30
    public TESSpellList,        // 40
    public BGSSkinForm,         // 50
    public BGSBipedObjectForm,  // 60
    public BGSKeywordForm,      // 70
    public BGSAttackDataForm    // 88
{
public:
    // Bits of the flags.
    enum RaceBit : std::uint32_t
    {
        kOverlayHeadPartListBit = 26,
        kOverrideHeadPartListBit = 27,
    };

    // Whether the race has one of its own flags set.
    bool QFlag(std::uint32_t a_bit) const { return (raceFlags & (1u << a_bit)) != 0; }

    std::uint64_t unk098[0xE];   // 098
    std::uint32_t raceFlags;     // 108
    std::uint32_t unk10C;        // 10C
    std::uint64_t unk110[0x75];  // 110
};
static_assert(offsetof(TESRace, raceFlags) == 0x108, "TESRace::raceFlags offset");
static_assert(sizeof(TESRace) == 0x4B8, "TESRace size");

class TESRaceForm : public BaseFormComponent
{
public:
    ~TESRaceForm() override;  // 00

    TESRace* race;  // 08
};

class BGSOverridePackCollection : public BaseFormComponent
{
public:
    ~BGSOverridePackCollection() override;  // 00

    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};

class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    // Bits of the change flags.
    enum ChangeBit : std::uint32_t
    {
        kNPCSkillsBit = 9,
        kClassBit = 10,
        kFaceBit = 11,
        kDefaultOutfitBit = 12,
        kSleepOutfitBit = 13,
        kGenderBit = 24,
        kRaceBit = 25,
    };

    // guess: what has to be rebuilt once the saved changes are in.
    enum ResetFlag : std::uint8_t
    {
        kResetHead = 0x08,
        kResetAll = 0x3B,
    };

    struct HeadRelatedData
    {
        HeadRelatedData() : hairColor(nullptr), faceDetails(nullptr) {}

        // Takes its storage from the engine's allocator.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        BGSColorForm*  hairColor;    // 00
        BGSTextureSet* faceDetails;  // 08
    };
    static_assert(sizeof(HeadRelatedData) == 0x10, "HeadRelatedData size");

    struct FaceData
    {
        static constexpr std::uint32_t kNumMorphs = 19;
        static constexpr std::uint32_t kNumParts = 4;
        static constexpr float         kDefaultMorph = FLT_MAX;
        static constexpr std::int32_t  kDefaultPart = -1;

        // Every value starts as "take the default".
        FaceData()
        {
            for (std::uint32_t i = 0; i < kNumMorphs; ++i) {
                morphs[i] = kDefaultMorph;
            }
            std::memset(parts, 0xFF, sizeof(parts));
        }

        // Takes its storage from the engine's allocator.
        static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

        float        morphs[kNumMorphs];  // 00
        std::int32_t parts[kNumParts];    // 4C
    };
    static_assert(sizeof(FaceData) == 0x5C, "FaceData size");

    // The skills as a save keeps them.
    struct SavedSkills
    {
        std::uint8_t  values[18];            // 00
        std::uint8_t  offsets[18];           // 12
        std::uint16_t health;                // 24
        std::uint16_t magicka;               // 26
        std::uint16_t stamina;               // 28
        std::uint16_t unk2A;                 // 2A
        float         farawayModelDistance;  // 2C
        std::uint8_t  unk30;                 // 30
    };
    static_assert(sizeof(SavedSkills) == 0x34, "SavedSkills size");

    struct Skills
    {
        Skills& operator=(const SavedSkills& a_saved);  // callee at 0x3bb6e0

        std::uint8_t  values[18];            // 00
        std::uint8_t  offsets[18];           // 12
        std::uint16_t health;                // 24
        std::uint16_t magicka;               // 26
        std::uint16_t stamina;               // 28
        std::uint16_t unk2A;                 // 2A
        float         farawayModelDistance;  // 2C
    };
    static_assert(sizeof(Skills) == 0x30, "Skills size");

    struct Color
    {
        std::uint8_t red;    // 00
        std::uint8_t green;  // 01
        std::uint8_t blue;   // 02
        std::uint8_t alpha;  // 03
    };

    void LoadGame(BGSLoadFormBuffer* a_buf) override;  // 0F; compared: 0x3c7b10

    bool SwitchRace(TESRace* a_race);                                 // callee at 0x3be3c0
    void Function3c14a0();                                            // callee at 0x3c14a0
    void Function3c5850();                                            // callee at 0x3c5850
    void Function3c8e10(std::uint32_t a_unk1, std::uint32_t a_unk2);  // callee at 0x3c8e10

    // The color of the hair, or null when the head has no data of its own.
    BGSColorForm* GetHairColor() const { return headRelatedData ? headRelatedData->hairColor : nullptr; }

    Skills           playerSkills;     // 190
    TESClass*        npcClass;         // 1C0
    HeadRelatedData* headRelatedData;  // 1C8
    std::uint64_t    unk1D0[0x3];      // 1D0
    TESRace*         originalRace;     // 1E8
    std::uint64_t    unk1F0;           // 1F0
    float            height;           // 1F8
    float            weight;           // 1FC
    std::uint64_t    unk200[0x3];      // 200
    BGSOutfit*       defaultOutfit;    // 218
    BGSOutfit*       sleepOutfit;      // 220
    std::uint64_t    unk228[0x2];      // 228
    BGSHeadPart**    headParts;        // 238
    std::uint8_t     numHeadParts;     // 240
    std::uint8_t     unk241;           // 241, kept with the skills in a save
    std::uint8_t     unk242[0x4];      // 242
    Color            bodyTintColor;    // 246
    std::uint64_t    unk250;           // 250
    FaceData*        faceData;         // 258
    std::uint64_t    unk260;           // 260
};
static_assert(offsetof(TESNPC, defaultOutfit) == 0x218, "defaultOutfit offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "headParts offset");
static_assert(offsetof(TESNPC, bodyTintColor) == 0x246, "bodyTintColor offset");
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "headRelatedData offset");
static_assert(offsetof(TESNPC, originalRace) == 0x1E8, "originalRace offset");
static_assert(offsetof(TESNPC, faceData) == 0x258, "faceData offset");
static_assert(sizeof(TESNPC) == 0x268, "TESNPC size");

// The face data every NPC without its own points at.
extern TESNPC::FaceData g_defaultFaceData209c9d0;  // rva: 0x209c9d0

bool Allocate_ce1010(BSScrapArrayAllocator* a_storage, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce1010
bool Reallocate_ce10a0(BSScrapArrayAllocator* a_storage, std::uint32_t a_count, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
    std::uint32_t a_backCopyCount, std::uint32_t a_itemSize);  // callee at 0xce10a0

using HeadPartArray = BSScrapArray<BGSHeadPart*>;

// Makes room for a number of elements; false when there is no memory.
template <class T>
bool Reserve(BSTArray<T, BSScrapArrayAllocator>& a_array, std::uint32_t a_count)
{
    if (a_count <= a_array.QAllocSize()) {
        return true;
    }
    return a_array.QAllocSize() == 0 ? Allocate_ce1010(&a_array, a_count, sizeof(T)) : Reallocate_ce10a0(&a_array, a_count, a_array._size, 0, 0, sizeof(T));
}

// Changes the number of head parts, new ones are left as they are; false when there is no memory.
template <>
inline bool BSTArray<BGSHeadPart*, BSScrapArrayAllocator>::SetSize(std::uint32_t a_newSize)
{
    if (a_newSize && a_newSize != _size && !Reserve(*this, a_newSize)) {
        return false;
    }
    _size = a_newSize;
    return true;
}

// The index of an element, or kNotFound.
template <class T>
std::uint32_t Find(const BSScrapArray<T>& a_array, const T& a_item)
{
    std::uint32_t found = BSScrapArray<T>::kNotFound;
    for (std::uint32_t i = 0; i < a_array._size && found == BSScrapArray<T>::kNotFound; ++i) {
        if (a_array[i] == a_item) {
            found = i;
        }
    }
    return found;
}

// Takes elements out and fills the gap from the end of the array.
template <class T>
void RemoveFast(BSScrapArray<T>& a_array, std::uint32_t a_index, std::uint32_t a_count)
{
    const std::uint32_t tail = a_array._size - a_index - a_count;
    const std::uint32_t moved = tail < a_count ? tail : a_count;
    a_array.MoveItems(a_array.QBuffer(), a_index, a_array._size - moved, moved, sizeof(T));
    a_array._size -= a_count;
}
