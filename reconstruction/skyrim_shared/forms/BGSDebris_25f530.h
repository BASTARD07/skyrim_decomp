// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; solved units; the pinned image listing).
// Code origin: adapted from the sibling bodies named below and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402e0000_b_o2.cpp:376
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:90
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdebris.cpp:112
// TESForm, TESForm::~TESForm, TESForm::InitializeDataComponent, TESForm::ClearDataComponent, TESForm::CopyComponent, TESForm::InitializeData, TESForm::ClearData, TESForm::Load, TESForm::LoadPartial, TESForm::LoadEdit, TESForm::CreateDuplicateForm, TESForm::AddChange, TESForm::RemoveChange, TESForm::FindInFileFast, TESForm::CheckSaveGame, TESForm::SaveGame, TESForm::LoadGame, TESForm::InitLoadGame, TESForm::FinishLoadGame, TESForm::Revert, TESForm::InitItemImpl, TESForm::GetDescriptionOwnerFile, TESForm::GetSavedFormType, TESForm::GetFormDetailedString, TESForm::GetKnown, TESForm::GetRandomAnim, TESForm::GetPlayable, TESForm::IsHeadingMarker, TESForm::GetDangerous, TESForm::QHasCurrents, TESForm::GetObstacle, TESForm::QIsLODLandObject, TESForm::GetOnLocalMap, TESForm::GetMustUpdate, TESForm::SetOnLocalMap, TESForm::GetIgnoredBySandbox, TESForm::SetDelete, TESForm::SetAltered, TESForm::SaveObjectBound, TESForm::LoadObjectBound, TESForm::IsBoundObject, TESForm::IsObject, TESForm::IsMagicItem, TESForm::IsWater, TESForm::AsReference1, TESForm::AsReference2, TESForm::GetRefCount, TESForm::GetTextForParsedSubTag, TESForm::Copy, TESForm::BelongsInGroup, TESForm::CreateGroupData, TESForm::GetFormEditorID, TESForm::SetFormEditorID, a_rhs, a_createEditorID, a_arg2, a_changeFlags, a_buf, a_bufLen, a_set, a_tag, a_srcForm, a_form, a_allowParentGroups, a_currentOnly, a_group, a_str, sourceFiles, formFlags, formID, inGameFormFlags, formType, FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, BSFixedString, FORM, FORM_GROUP, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDebris, BGSDebris::ClearData, BGSDebris::Load, a_mod, BGSDebris::data, BGSPreloadable, BSSimpleList, BSSimpleList::item, BSSimpleList::next, BGSDebrisData, percentage, flags, fileName, textureIDs, addons, BSResource, BSResource::ID, file, ext, dir, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, _data, _capacity, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile, TESFile::GetCurrentSubRecordType, TESFile::SeekNextSubrecord, TESFile::ReadData, TESFile::GetFormType, MemoryManager, MemoryManager::Allocate, a_size, a_alignment, a_alignmentRequired: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoScrapBuffer: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSDebris::AddDebrisData: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// modelName, lastData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::PrepareLoad, TESForm::LoadScriptData, TESForm::SetInitialized, AutoScrapBuffer::QPtr, ptr_, chunkSize, g_memoryManager, g_memoryManagerState, EnsureInit, a_state, GetMemoryManager: GUESS(low); from the solved unit BGSMaterialObject_320fc0
// BGSDebrisData::Function25ea10, BGSDebris::Function25fae0, Function1eaf40, kHeapReady, kDefaultPercentage, kEditorContext, kEditorIDSize, kChunkEDID, kChunkOBND, kChunkVMAD, kChunkDATA, kChunkMODT, context, scrap, buffer, size, position, end, debris, chunk, a_name, a_debris, a_textureIDs, a_addons, a_file, a_percentage, a_flags, unk000, unk0C, unk02, unk04, unk1B, unk1C, kFormTypeDebris: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSFixedString;
struct FORM;
struct FORM_GROUP;
class TESObjectREFR;

enum class FormType : std::uint8_t;
constexpr FormType kFormTypeDebris = static_cast<FormType>(0x58);

// guess: the allocation context of editor text.
constexpr std::uint32_t kEditorContext = 0x65;

// The most bytes of an editor ID that are read.
constexpr std::uint32_t kEditorIDSize = 0x200;

// Chunk tags, as the file stores them.
constexpr std::int32_t kChunkDATA = 0x41544144;
constexpr std::int32_t kChunkVMAD = 0x44414D56;
constexpr std::int32_t kChunkEDID = 0x44494445;
constexpr std::int32_t kChunkOBND = 0x444E424F;
constexpr std::int32_t kChunkMODT = 0x54444F4D;

// Partial view: only the size of the current chunk is named.
class TESFile
{
public:
    FormType GetFormType();
    std::int32_t GetCurrentSubRecordType();
    bool SeekNextSubrecord();
    bool ReadData(void* a_buf, std::uint32_t a_size);

    std::uint64_t unk000[84];  // 000
    std::uint32_t chunkSize;   // 2A0
};
static_assert(offsetof(TESFile, chunkSize) == 0x2A0, "TESFile::chunkSize offset");

// A scratch block that is given back at the end of its scope.
class AutoScrapBuffer
{
public:
    AutoScrapBuffer(std::size_t a_size, std::uint32_t a_alignment);
    ~AutoScrapBuffer();

    // The block.
    void* QPtr() const { return ptr_; }

private:
    void* ptr_;  // 00
};

// The state value of a heap that is set up.
constexpr std::uint32_t kHeapReady = 2;

class MemoryManager
{
public:
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// The game heap, set up on first use.
inline MemoryManager* GetMemoryManager()
{
    if (g_memoryManagerState != kHeapReady) {
        g_memoryManager.EnsureInit(&g_memoryManagerState);
    }
    return &g_memoryManager;
}

class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();
    ~BSTArrayHeapAllocator();

    void* _data;              // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSTArrayBase
{
public:
    BSTArrayBase();
    ~BSTArrayBase();

    std::uint32_t _size;  // 00
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
};

namespace BSResource
{
    struct ID
    {
        std::uint32_t file;  // 0
        char ext[4];         // 4
        std::uint32_t dir;   // 8
    };
}

struct BGSDebrisData
{
    // The chance a piece has when the record names none.
    static constexpr std::int8_t kDefaultPercentage = 10;

    // An unnamed piece.
    BGSDebrisData() : percentage(kDefaultPercentage), flags(0), fileName(nullptr) {}

    // Allocates from the game heap.
    static void* operator new(std::size_t a_size) { return GetMemoryManager()->Allocate(a_size, 0, false); }

    // Copies the model name.
    void Function25ea10(const char* a_name);

    std::int8_t percentage;               // 00
    std::uint8_t flags;                   // 01
    std::uint16_t unk02;                  // 02
    std::uint32_t unk04;                  // 04
    const char* fileName;                 // 08
    BSTArray<BSResource::ID> textureIDs;  // 10
    BSTArray<std::uint32_t> addons;       // 28
};
static_assert(sizeof(BGSDebrisData) == 0x40, "BGSDebrisData size");

// Reads the texture IDs and the addon numbers of a model from the current chunk.
void Function1eaf40(BSTArray<BSResource::ID>& a_textureIDs, BSTArray<std::uint32_t>& a_addons, TESFile* a_file);

class TESForm
{
public:
    virtual ~TESForm();                                                        // 00
    virtual void           InitializeDataComponent();                          // 01
    virtual void           ClearDataComponent();                               // 02
    virtual void           CopyComponent(TESForm* a_rhs);                      // 03
    virtual void           InitializeData();                                   // 04
    virtual void           ClearData();                                        // 05
    virtual bool           Load(TESFile* a_mod);                               // 06
    virtual bool           LoadPartial(TESFile* a_mod);                        // 07
    virtual bool           LoadEdit(TESFile* a_mod);                           // 08
    virtual TESForm*       CreateDuplicateForm(bool a_createEditorID, void* a_arg2);  // 09
    virtual bool           AddChange(std::uint32_t a_changeFlags);             // 0A
    virtual void           RemoveChange(std::uint32_t a_changeFlags);          // 0B
    virtual bool           FindInFileFast(TESFile* a_mod);                     // 0C
    virtual bool           CheckSaveGame(BGSSaveFormBuffer* a_buf);            // 0D
    virtual void           SaveGame(BGSSaveFormBuffer* a_buf);                 // 0E
    virtual void           LoadGame(BGSLoadFormBuffer* a_buf);                 // 0F
    virtual void           InitLoadGame(BGSLoadFormBuffer* a_buf);             // 10
    virtual void           FinishLoadGame(BGSLoadFormBuffer* a_buf);           // 11
    virtual void           Revert(BGSLoadFormBuffer* a_buf);                   // 12
    virtual void           InitItemImpl();                                     // 13
    virtual TESFile*       GetDescriptionOwnerFile() const;                    // 14
    virtual FormType       GetSavedFormType() const;                           // 15
    virtual void           GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);  // 16
    virtual bool           GetKnown() const;                                   // 17
    virtual bool           GetRandomAnim() const;                              // 18
    virtual bool           GetPlayable() const;                                // 19
    virtual bool           IsHeadingMarker() const;                            // 1A
    virtual bool           GetDangerous() const;                               // 1B
    virtual bool           QHasCurrents() const;                               // 1C
    virtual bool           GetObstacle() const;                                // 1D
    virtual bool           QIsLODLandObject() const;                           // 1E
    virtual bool           GetOnLocalMap() const;                              // 1F
    virtual bool           GetMustUpdate() const;                              // 20
    virtual void           SetOnLocalMap(bool a_set);                          // 21
    virtual bool           GetIgnoredBySandbox() const;                        // 22
    virtual void           SetDelete(bool a_set);                              // 23
    virtual void           SetAltered(bool a_set);                             // 24
    virtual void           SaveObjectBound();                                  // 25
    virtual void           LoadObjectBound(TESFile* a_mod);                    // 26
    virtual bool           IsBoundObject() const;                              // 27
    virtual bool           IsObject() const;                                   // 28
    virtual bool           IsMagicItem() const;                                // 29
    virtual bool           IsWater() const;                                    // 2A
    virtual TESObjectREFR* AsReference1();                                     // 2B
    virtual const TESObjectREFR* AsReference2() const;                         // 2C
    virtual std::uint32_t  GetRefCount() const;                                // 2D
    virtual const char*    GetTextForParsedSubTag(const BSFixedString& a_tag) const;  // 2E
    virtual void           Copy(TESForm* a_srcForm);                           // 2F
    virtual bool           BelongsInGroup(FORM* a_form, bool a_allowParentGroups, bool a_currentOnly);  // 30
    virtual void           CreateGroupData(FORM* a_form, FORM_GROUP* a_group); // 31
    virtual const char*    GetFormEditorID() const;                            // 32
    virtual bool           SetFormEditorID(const char* a_str);                 // 33

    bool PrepareLoad(TESFile& a_mod);
    void LoadScriptData(TESFile* a_mod);
    void SetInitialized(bool a_set);

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class BGSPreloadable
{
public:
    virtual ~BGSPreloadable();
};

template <class T>
class BSSimpleList
{
public:
    T item;              // 00
    BSSimpleList* next;  // 08
};

class BGSDebris :
    public TESForm,        // 00
    public BGSPreloadable  // 20
{
public:
    void ClearData() override;           // 05
    bool Load(TESFile* a_mod) override;  // compared: 0x25f530

    // Adds a piece to the list.
    void Function25fae0(BGSDebrisData* a_debris);

    // Makes a piece of a named model and adds it; null without a name or a chance.
    BGSDebrisData* AddDebrisData(std::int8_t a_percentage, const char* a_name, std::uint8_t a_flags)
    {
        if (a_name && a_percentage && std::strlen(a_name)) {
            // NOTE: original: a failed allocation is not checked before the piece is written.
            BGSDebrisData* debris = new BGSDebrisData();
            debris->percentage = a_percentage;
            debris->Function25ea10(a_name);
            debris->flags = a_flags;
            Function25fae0(debris);
            return debris;
        }
        return nullptr;
    }

    BSSimpleList<BGSDebrisData*> data;  // 28
};
static_assert(sizeof(BGSDebris) == 0x38, "BGSDebris size");
