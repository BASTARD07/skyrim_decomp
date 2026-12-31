// Source exposure: mixed (the pinned image listing; bscore/AutoMemContext.h and bscore/MemoryManager.h).
// Code origin: original reconstruction from the pinned image listing; AutoMemContext and MemoryManager come from the included headers.
// SPDX-License-Identifier: CC0-1.0
// File_1cf680, MapItem_1cf680, MapBase_1cf680, PointerMap_1cf680, DataHandler_1cf680, g_dataHandler_1cf680, NiAlloc_1cf680, kFileContext_1cf680, Function1cf680: GUESS(low) STANDIN
// AutoMemContext, MemoryManager, g_memoryManager, g_memoryManagerState, g_memoryContext_tls_0x768: declared and labelled in bscore/AutoMemContext.h and bscore/MemoryManager.h
// next, key, val, hashSize, buckets, count, HashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, DeleteItem, GetAt, SetAt, SetupMasters, OpenInternal, unk00, parent, threadMap, unk18, filename, path, unk260, unk434, flags438, unk43C, compileIndex, unk479, smallFileCompileIndex, unk47C, unk4C0, unkD60, unk0C, unk1C, a_size, a_hashSize, a_key, a_key1, a_key2, a_item, a_val, a_out, a_src, a_arg3, a_list, a_flag, a_path, a_name, a_mode, a_openFlag, a_self, a_threadId, context, dup, idx, root, bucket, item: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

class File_1cf680;

constexpr std::uint32_t kFileContext_1cf680 = 100;

void* NiAlloc_1cf680(std::size_t a_size);  // callee at 0xeac790

// Singly linked hash bucket node mapping a 32-bit thread ID to a File_1cf680 pointer.
struct MapItem_1cf680
{
    MapItem_1cf680* next;  // 00
    std::uint32_t   key;   // 08
    std::uint32_t   unk0C; // 0C
    File_1cf680*    val;   // 10
};
static_assert(sizeof(MapItem_1cf680) == 0x18, "MapItem_1cf680 size");

// Base hash map matching NiTMapBase layout and virtual interface.
class MapBase_1cf680
{
public:
    explicit MapBase_1cf680(std::uint32_t a_hashSize)
        : hashSize(a_hashSize)
        , count(0)
    {
        buckets = static_cast<MapItem_1cf680**>(NiAlloc_1cf680(sizeof(MapItem_1cf680*) * a_hashSize));
        std::memset(buckets, 0, static_cast<std::size_t>(hashSize) * sizeof(MapItem_1cf680*));
    }

    virtual ~MapBase_1cf680();                                                                          // 00 (vftable at 0x17f7510)
    virtual std::uint32_t   HashIndex(std::uint32_t a_key) const;                                       // 01 (+0x08)
    virtual bool            IsKeysEqual(std::uint32_t a_key1, std::uint32_t a_key2) const;              // 02 (+0x10)
    virtual void            SetValue(MapItem_1cf680* a_item, std::uint32_t a_key, File_1cf680* a_val);  // 03 (+0x18)
    virtual void            ClearValue(MapItem_1cf680* a_item);                                         // 04 (+0x20)
    virtual MapItem_1cf680* NewItem();                                                                  // 05 (+0x28)
    virtual void            DeleteItem(MapItem_1cf680* a_item);                                         // 06 (+0x30)

    inline bool GetAt(std::uint32_t a_key, File_1cf680*& a_out) const
    {
        const std::uint32_t bucket = HashIndex(a_key);
        for (MapItem_1cf680* item = buckets[bucket]; item; item = item->next) {
            if (IsKeysEqual(a_key, item->key)) {
                a_out = item->val;
                return true;
            }
        }
        return false;
    }

    inline void SetAt(std::uint32_t a_key, File_1cf680* a_val)
    {
        const std::uint32_t bucket = HashIndex(a_key);
        for (MapItem_1cf680* item = buckets[bucket]; item; item = item->next) {
            if (IsKeysEqual(a_key, item->key)) {
                item->val = a_val;
                return;
            }
        }
        MapItem_1cf680* const item = NewItem();
        SetValue(item, a_key, a_val);
        item->next = buckets[bucket];
        buckets[bucket] = item;
        ++count;
    }

    std::uint32_t    hashSize;  // 08
    std::uint32_t    unk0C;     // 0C
    MapItem_1cf680** buckets;   // 10
    std::uint32_t    count;     // 18
    std::uint32_t    unk1C;     // 1C
};
static_assert(sizeof(MapBase_1cf680) == 0x20, "MapBase_1cf680 size");

// Pointer hash map specialization matching NiTPointerMap<uint32_t, TESFile*>.
class PointerMap_1cf680 : public MapBase_1cf680
{
public:
    static inline void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit PointerMap_1cf680(std::uint32_t a_hashSize) : MapBase_1cf680(a_hashSize) {}
    ~PointerMap_1cf680() override;  // vftable at 0x17f7550
};
static_assert(sizeof(PointerMap_1cf680) == 0x20, "PointerMap_1cf680 size");

// Global handler holding the plugin list array at offset 0xD60.
struct DataHandler_1cf680
{
    std::uint8_t unk00[0xD60];  // 000
    std::uint8_t unkD60[0x10];  // D60
};
static_assert(offsetof(DataHandler_1cf680, unkD60) == 0xD60, "DataHandler_1cf680::unkD60 offset");

extern DataHandler_1cf680* g_dataHandler_1cf680;  // data at 0x219ded8

// Partial plugin file descriptor matching TESFile layout and duplication callees.
class File_1cf680
{
public:
    static inline void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    File_1cf680(File_1cf680* a_src, std::uint32_t a_arg3);                                            // callee at 0x1cf970

    void SetupMasters(void* a_list, std::uint32_t a_flag);                                            // callee at 0x1cbaf0
    void OpenInternal(char* a_path, char* a_name, std::uint32_t a_mode, bool a_openFlag);             // callee at 0x1ca490

    std::uint8_t       unk00[0x08];            // 000
    File_1cf680*       parent;                 // 008
    PointerMap_1cf680* threadMap;              // 010
    std::uint8_t       unk18[0x40];            // 018
    char               filename[0x104];        // 058
    char               path[0x104];            // 15C
    std::uint8_t       unk260[0x1D4];          // 260
    std::uint32_t      unk434;                 // 434
    std::uint32_t      flags438;               // 438
    std::uint8_t       unk43C[0x3C];           // 43C
    std::uint8_t       compileIndex;           // 478
    std::uint8_t       unk479;                 // 479
    std::uint16_t      smallFileCompileIndex;  // 47A
    std::uint8_t       unk47C[0x44];           // 47C
    void*              unk4C0;                 // 4C0
};
static_assert(sizeof(File_1cf680) == 0x4C8, "File_1cf680 size");
static_assert(offsetof(File_1cf680, unk4C0) == 0x4C0, "File_1cf680::unk4C0 offset");

// Returns an existing or newly opened per-thread duplicate of a_self keyed by a_threadId.
File_1cf680* Function1cf680(File_1cf680* a_self, std::uint32_t a_threadId, std::uint32_t a_arg3);  // compared: 0x1cf680
