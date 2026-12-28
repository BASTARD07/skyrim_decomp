// Source exposure: mixed (sibling names; community headers; CrashLogger PDB names and layouts; the pinned image listing and its run-time type information; the sources of the included headers).
// Code origin: reconstructed from the pinned image listing with adapted bodies as listed under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ClearKeySet and ClearTable, from KeyTable::ClearEachImpl in the merged bscore/KeyTable_14fa20.h; NavMeshInfoHashTable::end, GetNext, iterator::iterator, iterator::FirstUsedEntry and iterator::operator++, from the merged NavMeshInfoMap_4c4ff0.h, which took end, GetNext, the constructor and operator++ from momusdigital/f4_decomp@ac7151ed (CC0-1.0); BSWriteLockGuard, from the merged bscore/BSReadWriteLock.h, after CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140740000_e_f4.cpp:360 (end, iterator::iterator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408b0000_f_f5_mnipoint3ops-nipoint3.cpp:230 (GetNext, iterator::operator++)
// NavMeshInfoMap, BSNavmeshInfoMap, BSNavmeshInfoMap::IVisitor, BSNavmeshInfo, GetNavMeshInfoFixID, GetNavmeshInfo, GetAllNavMeshInfo, BuildListOfConnectedInfos, ForEach, SetAltered, Load, InitItemImpl, a_mod, a_set, a_id, a_results, a_info, a_visitor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ClearNavMeshInfoMaps: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); as in the merged NavMeshInfoMap_4c3b10.h
// NavMeshInfo, NavMeshInfo::~NavMeshInfo, navMeshID, approxLocationX, approxLocationY, approxLocationZ, connectedDoorsArray, adjacentMeshesArray, connectedDoorCount, adjacentMeshCount, preferredPercent, navMesh, bounds, pathingCell, preferredStartIndex, uiFlags: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged NavMeshInfoMap_4c5810.h
// BSNavmesh, BSPathingCell, BSPathingDoor, BSCompressedNavmeshBounds: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// precomputedNavmeshInfoPathMap, updateAll, infoMap, ckNavMeshInfoMap, mapLock, init: CRASHLOGGER_PDB(59818@2026.10.24)
// NavMeshInfoHashTable, Entry, FirstUsedEntry, GetNext, end, key, value, capacity, freeCount, lastFree, sentinel, entries, current, last, found: GUESS(low); a chained table as in the merged NavMeshInfoMap_4c4ff0.h
// ClearKeySet, ClearTable, VisitKey_29d020, VisitInfo_4c7b90, VisitCell_4c7ba0, kNavMeshInfoMemContext, a_table, a_visit, a_key, a_value, a_where, a_from, a_to, entry, left, storage: GUESS(low)
// unk00, unk08, unk20, unk28, unk43: GUESS(low); named by offset, purposes unknown
// AutoMemContext, BSTArray, MemoryManager, BaseFormComponent, BSFixedString: from the included headers, labelled there
// BSReadWriteLock, LockForWrite, UnlockForWrite, _writerThread, _lock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged bscore/BSReadWriteLock.h
// _lockObject: GUESS(low)
// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; as in the merged NavMeshInfoMap_4c5810.h
// TESForm::~TESForm, sourceFiles, formFlags, formID, inGameFormFlags, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the virtual slots 01 to 3A and their parameters are named there too
// FormType, BGSLoadFormBuffer, BGSSaveFormBuffer, FORM, FORM_GROUP, TESBoundObject, TESFile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared only
// KeySet29c8f0, g_keySet20b31d8, unk18: GUESS(low); as in the merged unmapped/support/KeySet29c8f0_882c0.h
// unk1B, unk1C: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140380000_0_f4.cpp:522 resembles BSWriteLockGuard::BSWriteLockGuard (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ce0000_1_f4_mbstarray.cpp:120 resembles iterator::operator++ (found by the origin check; that file was not opened while drafting and nothing was adapted from it; CC0-1.0)
// iterator, next, a_set, a_lock, a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NavmeshInfoArray: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"
#include "bscore/BSTArray.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/BaseFormComponent.h"

class BGSLoadFormBuffer;
class BGSSaveFormBuffer;
class BSNavmesh;
class BSNavmeshInfo;
class BSPathingCell;
class BSPathingDoor;
struct BSCompressedNavmeshBounds;
struct FORM;
struct FORM_GROUP;
class TESBoundObject;
class TESFile;
class TESObjectREFR;

enum class FormType : std::uint8_t;

// A lock for many readers or one writer.
class BSReadWriteLock
{
public:
    void LockForWrite();    // callee at 0xce32d0
    void UnlockForWrite();  // callee at 0xce3520

private:
    std::uint32_t _writerThread;  // 00
    // volatile: the lock word that several threads change with interlocked operations
    volatile std::uint32_t _lock;  // 04
};
static_assert(sizeof(BSReadWriteLock) == 0x8, "BSReadWriteLock size");

// Holds the write side of a lock for the length of a scope.
class BSWriteLockGuard
{
public:
    explicit BSWriteLockGuard(BSReadWriteLock& a_lock) : _lockObject(&a_lock) { _lockObject->LockForWrite(); }
    // Gives the lock back.
    ~BSWriteLockGuard()
    {
        if (_lockObject) {
            _lockObject->UnlockForWrite();
        }
    }

private:
    BSReadWriteLock* _lockObject;  // 00
};

// A record of the game's data.
class TESForm : public BaseFormComponent
{
public:
    ~TESForm() override;                                                       // 00
    void                   InitializeDataComponent() override;                 // 01
    void                   ClearDataComponent() override;                      // 02
    void                   CopyComponent(BaseFormComponent* a_rhs) override;             // 03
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
    virtual bool           IsParentForm();                                     // 34
    virtual bool           IsParentFormTree();                                 // 35
    virtual bool           IsFormTypeChild(FormType a_type);                   // 36
    virtual bool           Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, TESBoundObject* a_object, std::int32_t a_targetCount);  // 37
    virtual void           SetFormID(std::uint32_t a_id, bool a_updateFile);   // 38
    virtual const char*    GetObjectTypeName() const;                          // 39
    virtual bool           QAvailableInGame() const;                           // 3A

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    FormType      formType;         // 1A
    std::uint8_t  unk1B;            // 1B
    std::uint32_t unk1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// A chained table of keys without values.
struct KeySet29c8f0
{
    struct Entry
    {
        std::uint32_t key;  // 00
        Entry* next;        // 08
    };

    ~KeySet29c8f0();  // callee at 0x29c8f0, declared only: frees the storage

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry* sentinel;          // 10
    std::uint64_t unk18;      // 18
    Entry* entries;           // 20
};
static_assert(sizeof(KeySet29c8f0::Entry) == 0x10, "KeySet29c8f0::Entry size");
static_assert(offsetof(KeySet29c8f0, sentinel) == 0x10, "KeySet29c8f0::sentinel offset");
static_assert(offsetof(KeySet29c8f0, entries) == 0x20, "KeySet29c8f0::entries offset");

// What the keys mean is not known.
extern KeySet29c8f0 g_keySet20b31d8;

// What the game knows about a navigation mesh that need not be loaded.
class NavMeshInfo
{
public:
    ~NavMeshInfo();  // callee at 0x4c28a0

    std::uint32_t              navMeshID;            // 00
    float                      approxLocationX;      // 04
    float                      approxLocationY;      // 08
    float                      approxLocationZ;      // 0C
    BSPathingDoor**            connectedDoorsArray;  // 10
    std::uint32_t*             adjacentMeshesArray;  // 18
    std::uint16_t              connectedDoorCount;   // 20
    std::uint16_t              adjacentMeshCount;    // 22
    float                      preferredPercent;     // 24
    BSNavmesh*                 navMesh;              // 28, null while the mesh is not loaded
    BSCompressedNavmeshBounds* bounds;               // 30
    BSPathingCell*             pathingCell;          // 38
    std::uint16_t              preferredStartIndex;  // 40
    std::uint8_t               uiFlags;              // 42
    std::uint8_t               unk43[5];             // 43
};
static_assert(sizeof(NavMeshInfo) == 0x48, "NavMeshInfo size");

using NavmeshInfoArray = BSTArray<BSNavmeshInfo*>;

// A chained table in one block of entries; a free entry has no next one.
template <class Key, class T>
class NavMeshInfoHashTable
{
public:
    struct Entry
    {
        Key    key;    // 00
        T      value;  // 08
        Entry* next;   // 10
    };

    // Walks the entries that are in use.
    struct iterator
    {
        // Starts at the first entry that is in use.
        explicit iterator(const NavMeshInfoHashTable& a_table) :
            current(nullptr), last(nullptr)
        {
            if (a_table.entries) {
                current = a_table.entries;
                last = a_table.entries + a_table.capacity;
                current = FirstUsedEntry(current, last);
            }
        }

        // Returns the first used entry from a place on, or the end.
        static Entry* FirstUsedEntry(Entry* a_from, Entry* a_to)
        {
            bool found = false;
            while (!found && a_from < a_to) {
                if (a_from->next) {
                    found = true;
                } else {
                    ++a_from;
                }
            }
            return a_from;
        }

        // Steps to the next entry that is in use, or to the end.
        iterator& operator++()
        {
            do {
                ++current;
            } while (current < last && !current->next);
            return *this;
        }

        Entry* current;  // 00
        Entry* last;     // 08
    };

    // The place after the last entry.
    Entry* end() const { return entries ? entries + capacity : nullptr; }

    // Reads the key and the value at a place, if it has an entry, and steps to the next one.
    void GetNext(iterator& a_where, Key& a_key, T& a_value) const
    {
        if (a_where.current) {
            a_key = a_where.current->key;
            a_value = a_where.current->value;
        }
        ++a_where;
    }

    std::uint64_t unk00;      // 00
    std::uint32_t unk08;      // 08
    std::uint32_t capacity;   // 0C
    std::uint32_t freeCount;  // 10
    std::uint32_t lastFree;   // 14
    Entry*        sentinel;   // 18
    std::uint64_t unk20;      // 20
    Entry*        entries;    // 28
};

// Called for every entry before it is dropped; the functions at these addresses are empty.
// noexcept: an empty function cannot throw.
void VisitKey_29d020(const std::uint32_t& a_key, const std::uint32_t& a_value) noexcept;             // callee at 0x29d020
void VisitInfo_4c7b90(const std::uint32_t& a_key, NavMeshInfo* const& a_value) noexcept;             // callee at 0x4c7b90
void VisitCell_4c7ba0(const std::uint64_t& a_key, NavmeshInfoArray* const& a_value) noexcept;        // callee at 0x4c7ba0

// Drops every key of a set and gives its storage back.
inline void ClearKeySet(KeySet29c8f0& a_set)
{
    KeySet29c8f0::Entry* entry = a_set.entries;
    if (entry) {
        std::uint32_t left = a_set.capacity;
        while (left--) {
            if (entry->next) {
                VisitKey_29d020(entry->key, entry->key);
                entry->next = nullptr;
            }
            ++entry;
        }
        KeySet29c8f0::Entry* const storage = a_set.entries;
        MemoryManager::Instance().Deallocate(storage, false);
        a_set.entries = nullptr;
        a_set.capacity = 0;
    } else {
        a_set.capacity = 0;
    }
    a_set.freeCount = a_set.capacity;
    a_set.lastFree = a_set.capacity;
}

// Drops every entry of a table and keeps its storage.
template <class Key, class T, class Visitor>
inline void ClearTable(NavMeshInfoHashTable<Key, T>& a_table, Visitor& a_visit)
{
    typename NavMeshInfoHashTable<Key, T>::Entry* entry = a_table.entries;
    if (entry) {
        std::uint32_t left = a_table.capacity;
        while (left--) {
            if (entry->next) {
                a_visit(entry->key, entry->value);
                entry->next = nullptr;
            }
            ++entry;
        }
    } else {
        a_table.capacity = 0;
    }
    a_table.freeCount = a_table.capacity;
    a_table.lastFree = a_table.capacity;
}

// The engine's view of the map of all infos.
class BSNavmeshInfoMap
{
public:
    struct IVisitor;

    virtual ~BSNavmeshInfoMap();                                                                                      // 00
    virtual BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) = 0;                                               // 01
    virtual BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) = 0;                                                    // 02
    virtual void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) = 0;                                        // 03
    virtual void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) = 0;  // 04
    virtual void           ForEach(IVisitor* a_visitor) = 0;                                                          // 05
};

// The infos of all navigation meshes, found by form ID and by cell.
class NavMeshInfoMap : public TESForm, public BSNavmeshInfoMap
{
public:
    // guess: the allocation context that the infos are counted under.
    static constexpr std::uint32_t kNavMeshInfoMemContext = 0x4D;

    ~NavMeshInfoMap() override;            // 00
    bool Load(TESFile* a_mod) override;    // 06
    void InitItemImpl() override;          // 13
    void SetAltered(bool a_set) override;  // 24

    BSNavmeshInfo* GetNavMeshInfoFixID(std::uint32_t a_id) override;                                               // 01
    BSNavmeshInfo* GetNavmeshInfo(std::uint32_t a_id) override;                                                    // 02
    void           GetAllNavMeshInfo(NavmeshInfoArray& a_results) override;                                        // 03
    void           BuildListOfConnectedInfos(const BSNavmeshInfo* a_info, NavmeshInfoArray& a_results) override;  // 04
    void           ForEach(IVisitor* a_visitor) override;                                                          // 05

    void ClearNavMeshInfoMaps();  // compared: 0x4c59f0

    std::uint64_t                                          unk28;                                // 28
    std::uint8_t                                           precomputedNavmeshInfoPathMap[0x48];  // 30
    bool                                                   updateAll;                            // 78
    NavMeshInfoHashTable<std::uint32_t, NavMeshInfo*>      infoMap;                              // 80
    NavMeshInfoHashTable<std::uint64_t, NavmeshInfoArray*> ckNavMeshInfoMap;                     // B0
    BSReadWriteLock                                        mapLock;                              // E0
    bool                                                   init;                                 // E8
};
static_assert(offsetof(NavMeshInfoMap, infoMap) == 0x80, "NavMeshInfoMap::infoMap offset");
static_assert(offsetof(NavMeshInfoMap, ckNavMeshInfoMap) == 0xB0, "NavMeshInfoMap::ckNavMeshInfoMap offset");
static_assert(offsetof(NavMeshInfoMap, mapLock) == 0xE0, "NavMeshInfoMap::mapLock offset");
static_assert(sizeof(NavMeshInfoMap) == 0xF0, "NavMeshInfoMap size");
