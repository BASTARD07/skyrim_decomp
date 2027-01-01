// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; the sources of the included headers, labelled there).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESNPC::GetRaceHeight and TESNPC::GetScale from the merged skyrim_shared/actors/TESNPC.cpp:67, TESNPC::GetFaceMorph and TESNPC::GetFacePart from the merged skyrim_shared/actors/TESNPC_276cc0.cpp:275
// TESNPC, TESRaceForm, BGSOverridePackCollection, BGSHeadPart, BGSTextureSet, TESRace, PlayerCharacter, NiBinaryStream, NiFile, BSFile: STANDIN EXE_RTTI; partial views: bases that are left out lie in the unk ranges
// race, spectatorOverRidePackList, observeCorpseOverRidePackList, guardWarnOverRidePackList, enterCombatOverRidePackList, BGSListForm, BGSHeadPart::flags, IsExtraPart: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HeadRelatedData, hairColor, faceDetails, FaceData, morphs, parts, HasOverlays, GetBaseOverlays, GetNumBaseOverlays, GetActorBase, BGSOutfit, TESClass, TESCombatStyle, TESFaction, TESObjectARMO, TESTexture: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// npcClass, headRelatedData, giftFilter, combatStyle, fileOffset, originalRace, faceNPC, TESNPC::height, weight, sounds, shortName, farSkin, defaultOutfit, sleepOutfit, defaultPackList, crimeFaction, headParts, numHeadParts, faceData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TintMask, texture, color, alpha, type, complexion, MenuOpenCloseEvent, decalData, BGSTextureSet::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IsFemale, GetScale: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged skyrim_shared/actors/TESNPC.h
// good, seek, tell, set_endian_swap, size, _absoluteCurrentPos, _readFn, _writeFn, OpenMode, kReadOnly, kWriteOnly, kAppendOnly, bufferAllocSize, bufferReadSize, buffer, file, mode, isGood, a_numBytes, a_doSwap, a_index, a_buffer, a_bytes: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFile::Open, BSFile::WriteBytes, ReadBytes, useAuxBuffer, auxBuffer, auxTrueFilePos, auxBufferMinIndex, auxBufferMaxIndex, fileName, result, ioSize, trueFilePos, fileSize, bufferPos: CRASHLOGGER_PDB(59818@2026.10.24)
// BSsprintf: GUESS(low); as in the merged bsscript/FreeFunction_149e920.h
// TESRace::height, objectReference, tintMasks, overlayTintMasks: GUESS(low); the community headers have these names in RACE_DATA, in the reference data and in the player itself
// Function73f650, TintMaskLists, tintLists, g_player3230778: GUESS(low); as in the merged skyrim_shared/actors/TESNPC_3bfe40.h
// TESNPC::Function3c6bd0: GUESS(low); the function takes only the name of the file, its class is taken from what it writes and from its neighbours
// Functionebebb0: GUESS(low); as in the merged bssystem/NiFile_ebebb0.h
// GetFaceMorph, GetFacePart, GetRaceHeight, WriteHeadParts, kIsExtraPartBit, kMorphs, kParts, kLineSize, kBufferSize, Slot*, unk*: GUESS(low)
// g_baseOverlays209c8b8, g_headPartFormat185f410, g_male185f420, g_female185f424, g_sexFormat185f428, g_raceFormat185f438, g_morphFormat185f448, g_partFormat185f458, g_hairColorFormat185f468, g_weightFormat185f480, g_heightFormat185f490, g_complexionFormat185f4a0, g_tintFormat185f4b8: GUESS(low); named after what is written with them
// a_fileName, a_name, a_mode, a_bufferSize, a_textMode, a_create, a_size, a_format, a_file, a_parts, a_count, scale, ownRace, sex, entry, count, part, line, npc, tints, tint, i: GUESS(low)
// BGSColorForm, BSTArray, BSTEventSink, BSTHashMap, BaseFormComponent, TESActorBase, TESBoundObject, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/BSTArray_3ac6e0.h"
#include "bscore/BSTEventSink.h"
#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/forms/BGSColorForm.h"
#include "skyrim_shared/forms/TESActorBase.h"

class BGSListForm;
class BGSOutfit;
class MenuOpenCloseEvent;
class TESClass;
class TESCombatStyle;
class TESFaction;
class TESObjectARMO;
class TESTexture;

int BSsprintf(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // callee at 0x118990

// The base stream: a position and the two calls that move the bytes.
class NiBinaryStream
{
public:
    virtual ~NiBinaryStream();                        // 00
    virtual bool good() const;                        // 01
    virtual void seek(std::int32_t a_numBytes);       // 02
    virtual std::uint32_t tell() const;               // 03
    virtual void Slot04();                            // 04
    virtual void set_endian_swap(bool a_doSwap);      // 05

    std::uint32_t _absoluteCurrentPos;  // 08
    void*         _readFn;              // 10
    void*         _writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A buffered file.
class NiFile : public NiBinaryStream
{
public:
    enum OpenMode
    {
        kReadOnly = 0,
        kWriteOnly = 1,
        kAppendOnly = 2
    };

    ~NiFile() override;                                    // 00
    virtual void Slot06();                                 // 06
    virtual std::uint32_t size() const;                    // 07

    // Writes what is still in the buffer and closes the file.
    void Functionebebb0();  // callee at 0xebebb0

    std::uint32_t bufferAllocSize;  // 20
    std::uint32_t bufferReadSize;   // 24
    std::uint32_t bufferPos;        // 28
    char*         buffer;           // 30
    void*         file;             // 38
    std::int32_t  mode;             // 40
    bool          isGood;           // 44
};
static_assert(sizeof(NiFile) == 0x48, "NiFile size");

// A file on disk that can keep a second read buffer.
class BSFile : public NiFile
{
public:
    BSFile(const char* a_name, OpenMode a_mode, std::size_t a_bufferSize, bool a_textMode);  // callee at 0xebe730
    ~BSFile() override;                                                                      // 00; callee at 0xebeb50

    virtual bool Open(bool a_create, bool a_textMode);  // 08; callee at 0xebece0
    virtual void Slot09();                              // 09
    virtual void Slot0A();                              // 0A
    virtual void Slot0B();                              // 0B
    virtual void Slot0C();                              // 0C
    virtual void Slot0D();                              // 0D
    virtual void Slot0E();                              // 0E
    virtual void Slot0F();                              // 0F
    virtual void Slot10();                              // 10
    virtual std::uint32_t ReadBytes(void* a_buffer, std::uint32_t a_bytes);         // 11
    virtual std::uint32_t WriteBytes(const void* a_buffer, std::uint32_t a_bytes);  // 12; callee at 0xebf780

    bool          useAuxBuffer;       // 48
    void*         auxBuffer;          // 50
    std::int32_t  auxTrueFilePos;     // 58
    std::uint32_t auxBufferMinIndex;  // 5C
    std::uint32_t auxBufferMaxIndex;  // 60
    char          fileName[260];      // 64
    std::uint32_t result;             // 168
    std::uint32_t ioSize;             // 16C
    std::uint32_t trueFilePos;        // 170
    std::uint32_t fileSize;           // 174
    bool          unk178;             // 178
};
static_assert(offsetof(BSFile, fileName) == 0x64, "BSFile::fileName offset");
static_assert(sizeof(BSFile) == 0x180, "BSFile size");

// The textures of a skin. Partial view: the bounds of the object and the second base lie in the gap.
class BGSTextureSet : public TESBoundObject
{
public:
    std::uint64_t unk20[20];  // 20
    void*         decalData;  // C0
    std::uint16_t flags;      // C8
};
static_assert(offsetof(BGSTextureSet, decalData) == 0xC0, "BGSTextureSet::decalData offset");

// A part of a head. Partial view.
class BGSHeadPart : public TESForm
{
public:
    // The number of the flag of a part that comes with another part.
    static constexpr std::uint32_t kIsExtraPartBit = 3;

    // Tells whether the part only comes with another part.
    bool IsExtraPart() const { return ((static_cast<std::uint32_t>(flags) >> kIsExtraPartBit) & 1) != 0; }

    std::uint64_t unk20[9];  // 20
    std::int8_t   flags;     // 68
};
static_assert(offsetof(BGSHeadPart, flags) == 0x68, "BGSHeadPart::flags offset");

// A race. Partial view.
class TESRace : public TESForm
{
public:
    std::uint64_t unk20[27];  // 020
    float         height[2];  // 0F8; for men and for women
};
static_assert(offsetof(TESRace, height) == 0xF8, "TESRace::height offset");

// The race of a form. Partial view: its own slots are left out.
class TESRaceForm : public BaseFormComponent
{
public:
    TESRace* race;  // 08
};

// The packages that take over in special situations. Partial view: its own slots are left out.
class BGSOverridePackCollection : public BaseFormComponent
{
public:
    BGSListForm* spectatorOverRidePackList;      // 08
    BGSListForm* observeCorpseOverRidePackList;  // 10
    BGSListForm* guardWarnOverRidePackList;      // 18
    BGSListForm* enterCombatOverRidePackList;    // 20
};
static_assert(sizeof(BGSOverridePackCollection) == 0x28, "BGSOverridePackCollection size");

// The base object of a person or a creature. Partial view: most of its slots are left out.
class TESNPC :
    public TESActorBase,                     // 000
    public TESRaceForm,                      // 150
    public BGSOverridePackCollection,        // 160
    public BSTEventSink<MenuOpenCloseEvent>  // 188
{
public:
    struct HeadRelatedData
    {
        BGSColorForm*  hairColor;    // 00
        BGSTextureSet* faceDetails;  // 08
    };

    struct FaceData
    {
        static constexpr std::uint32_t kMorphs = 19;
        static constexpr std::uint32_t kParts = 4;

        float        morphs[kMorphs];  // 00
        std::int32_t parts[kParts];    // 4C
    };

    // Writes how the player looks to a text file.
    static void Function3c6bd0(const char* a_fileName);  // compared: 0x3c6bd0

    // 0 for men, 1 for women, -1 for a form that is no person.
    std::int32_t IsFemale() const;  // callee at 0x3afeb0
    bool         HasOverlays();     // callee at 0x3c8c00

    BGSHeadPart** GetBaseOverlays() const;
    std::uint32_t GetNumBaseOverlays() const;

    // One of the numbers that shape the face.
    float GetFaceMorph(std::int32_t a_index) const { return faceData->morphs[a_index]; }
    // The form chosen for one region of the face.
    std::int32_t GetFacePart(std::int32_t a_index) const { return faceData->parts[a_index]; }

    // The height of the race for the sex of this character.
    float GetRaceHeight() const
    {
        float                scale = 1.0f;
        const TESRace* const ownRace = race;
        if (ownRace) {
            const std::int32_t sex = IsFemale();
            if (static_cast<std::uint32_t>(sex) <= 1) {
                scale = ownRace->height[sex];
            } else {
                scale = 0.0f;
            }
        }
        return scale;
    }
    // The height of the race times that of the character.
    float GetScale() const { return GetRaceHeight() * height; }

    std::uint64_t    unk190[6];        // 190
    TESClass*        npcClass;         // 1C0
    HeadRelatedData* headRelatedData;  // 1C8
    BGSListForm*     giftFilter;       // 1D0
    TESCombatStyle*  combatStyle;      // 1D8
    std::uint32_t    fileOffset;       // 1E0
    TESRace*         originalRace;     // 1E8
    TESNPC*          faceNPC;          // 1F0
    float            height;           // 1F8
    float            weight;           // 1FC
    void*            sounds;           // 200
    const char*      shortName;        // 208
    TESObjectARMO*   farSkin;          // 210
    BGSOutfit*       defaultOutfit;    // 218
    BGSOutfit*       sleepOutfit;      // 220
    BGSListForm*     defaultPackList;  // 228
    TESFaction*      crimeFaction;     // 230
    BGSHeadPart**    headParts;        // 238
    std::uint8_t     numHeadParts;     // 240
    std::uint64_t    unk248[2];        // 248
    FaceData*        faceData;         // 258
};
static_assert(offsetof(TESNPC, headRelatedData) == 0x1C8, "headRelatedData offset");
static_assert(offsetof(TESNPC, height) == 0x1F8, "height offset");
static_assert(offsetof(TESNPC, headParts) == 0x238, "headParts offset");
static_assert(offsetof(TESNPC, faceData) == 0x258, "faceData offset");

// The head parts of characters that look like another race than their own.
extern BSTHashMap<const TESNPC*, BSTArray<BGSHeadPart*>*> g_baseOverlays209c8b8;  // rva: 0x209c8b8

// One colour that is painted on the face.
class TintMask
{
public:
    TESTexture*   texture;  // 00
    std::uint32_t color;    // 08
    float         alpha;    // 0C
    std::uint32_t type;     // 10
};
static_assert(sizeof(TintMask) == 0x18, "TintMask size");

struct TintMaskLists
{
    // The masks that count: the overlay's when there are any, else the own ones.
    BSTArray<TintMask*>* Function73f650();  // callee at 0x73f650

    BSTArray<TintMask*>  tintMasks;         // 00
    BSTArray<TintMask*>* overlayTintMasks;  // 18
};
static_assert(sizeof(TintMaskLists) == 0x20, "TintMaskLists size");

// The player. Partial view: all its bases lie in the gaps before 0B20.
class PlayerCharacter
{
public:
    // The base object of the player.
    TESNPC* GetActorBase() const { return static_cast<TESNPC*>(objectReference); }

    std::uint64_t   unk000[8];        // 000
    TESBoundObject* objectReference;  // 040
    std::uint64_t   unk048[347];      // 048
    TintMaskLists   tintLists;        // B20
    BGSTextureSet*  complexion;       // B40
};
static_assert(offsetof(PlayerCharacter, tintLists) == 0xB20, "tintLists offset");
static_assert(offsetof(PlayerCharacter, complexion) == 0xB40, "complexion offset");

extern PlayerCharacter* g_player3230778;  // rva: 0x3230778

// The lines of the file and the letters for the two sexes.
extern const char g_headPartFormat185f410[];     // rva: 0x185f410
extern const char g_male185f420[];               // rva: 0x185f420
extern const char g_female185f424[];             // rva: 0x185f424
extern const char g_sexFormat185f428[];          // rva: 0x185f428
extern const char g_raceFormat185f438[];         // rva: 0x185f438
extern const char g_morphFormat185f448[];        // rva: 0x185f448
extern const char g_partFormat185f458[];         // rva: 0x185f458
extern const char g_hairColorFormat185f468[];    // rva: 0x185f468
extern const char g_weightFormat185f480[];       // rva: 0x185f480
extern const char g_heightFormat185f490[];       // rva: 0x185f490
extern const char g_complexionFormat185f4a0[];   // rva: 0x185f4a0
extern const char g_tintFormat185f4b8[];         // rva: 0x185f4b8

// The room for one line.
constexpr std::size_t kLineSize = 0x100;

// The head parts of the character while it looks like another race; null when it has none.
inline BGSHeadPart** TESNPC::GetBaseOverlays() const
{
    BGSHeadPart** parts = nullptr;
    const auto*   entry = g_baseOverlays209c8b8.Find(this);
    if (entry && entry->second && entry->second->size != 0) {
        parts = static_cast<BGSHeadPart**>(entry->second->data);
    }
    return parts;
}

// How many of these head parts there are.
inline std::uint32_t TESNPC::GetNumBaseOverlays() const
{
    std::uint32_t count = 0;
    const auto*   entry = g_baseOverlays209c8b8.Find(this);
    if (entry && entry->second) {
        count = entry->second->size;
    }
    return count;
}

// Writes the form ID of each head part that was chosen by itself.
inline void WriteHeadParts(BSFile& a_file, BGSHeadPart* const* a_parts, std::uint32_t a_count)
{
    for (std::uint32_t i = 0; i < a_count; ++i) {
        const BGSHeadPart* const part = a_parts[i];
        if (part && !part->IsExtraPart()) {
            char line[kLineSize];
            BSsprintf(line, sizeof(line), g_headPartFormat185f410, part->formID);
            a_file.WriteBytes(line, static_cast<std::uint32_t>(std::strlen(line)));
        }
    }
}
