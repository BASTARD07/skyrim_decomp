// Source exposure: mixed (sibling sources; CrashLogger PDB names; the image's run-time type information; community headers; the pinned image listing).
// Code origin: adapted from the sibling bodies named in the .cpp, corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:632 (opened and adapted: PickObjects, ClearArray, RemoveAll, GetSize)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_o2.cpp:717 (opened and adapted: SortResults, GetAt, SetAt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bd0000_b_f2.cpp:51 (opened and adapted: FindClosest)
// NiPick, PickObjects, Results, Record, NiTScrapArray, _data, _capacity, _freeIdx, _size, _growthSize, object, intersect, normal, distance, resultsCount, pickType, sortType, intersectType, coordinateType, frontOnly, observeAppCullFlag, returnNormal, returnSmoothNormal, returnTexture, returnColor, root, pickResults, origin, PickType, SortType, IntersectType, CoordinateType, FIND_ALL, FIND_FIRST, SORT, NO_SORT, BOUND_INTERSECT, TRIANGLE_INTERSECT, MODEL_COORDINATES, WORLD_COORDINATES: CRASHLOGGER_PDB(59818@2026.10.24)
// ClearArray, RemoveAll, GetSize, GetAt, SetAt, SortResults, FindClosest, FindIntersections: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiObject, NiObjectNET, NiAVObject: STANDIN EXE_RTTI; partial views with their full base lists
// NiRefObject::~NiRefObject, DeleteThis, DecRefCount, _refCount, NiPointer, _ptr, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function156ad00, a_memory, a_index, a_element, a_pick, a_root, count, i, first, closest, closestIndex, closer, record, unk0C: GUESS(low)
// a_deleteRecords: GUESS(low)
// a_origin: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_append, a_direction: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_0_f4.cpp:626 resembles NiRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiSwitchNode.h:18 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffect.cpp:263 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403c4ce0.cpp:529 resembles NiTArray::GetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c60000_6_o2.cpp:231 resembles NiTArray::SetAt (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nipick.cpp:19 resembles Results::SortResults (not opened while drafting; nothing was adapted from it; CC0-1.0)
// NiTScrapHeapInterface: EXE_RTTI
// NiRefObject, NiTArray: STANDIN EXE_RTTI; partial views
// NiTScrapHeapInterface::Deallocate, a_array: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the body is written for this unit
// Community source: NiTArray::~NiTArray resembles CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTArray.h:33 (not opened while drafting; nothing was adapted from it; MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_c_f4.cpp:856 resembles NiTArray::~NiTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstdint>
#include <intrin.h>

void Function156ad00(void* a_memory);  // callee at 0x156ad00; guess: gives a scrap block back

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    // Gives up one reference; the last one deletes the object.
    void DecRefCount()
    {
        // the count is shared between threads
        const long count = _InterlockedDecrement(&_refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics
    volatile long _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

// Partial views: only the base lists are declared.
class NiObject : public NiRefObject
{
};

class NiObjectNET : public NiObject
{
};

class NiAVObject : public NiObjectNET
{
};

template <class T>
class NiPointer
{
public:
    // Releases the object still held.
    ~NiPointer()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    T* _ptr;  // 00
};

class NiPoint3
{

public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The scrap heap as the storage of an array.
template <class T>
class NiTScrapHeapInterface
{
public:
    // Gives an array's storage back.
    static void Deallocate(T* a_array) { Function156ad00(a_array); }
};

// An array; the interface says where its storage comes from.
template <class T, class Interface>
class NiTArray
{
public:
    // Reads one entry.
    T GetAt(std::uint32_t a_index) const { return _data[a_index]; }

    // Writes one entry and keeps the count of entries that are not null.
    void SetAt(std::uint32_t a_index, const T& a_element)
    {
        if (a_index >= _freeIdx) {
            _freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element != nullptr) {
                ++_size;
            }
        } else if (a_element != nullptr) {
            if (_data[a_index] == nullptr) {
                ++_size;
            }
        } else if (_data[a_index] != nullptr) {
            --_size;
        }
        _data[a_index] = a_element;
    }

    // Forgets every entry; the storage stays.
    void RemoveAll()
    {
        for (std::uint16_t i = 0; i < _freeIdx; ++i) {
            _data[i] = nullptr;
        }
        _freeIdx = 0;
        _size = 0;
    }

    // Gives the storage back.
    virtual ~NiTArray() { Interface::Deallocate(_data); }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};

template <class T>
class NiTScrapArray : public NiTArray<T, NiTScrapHeapInterface<T>>
{
};

class NiPick;

// Tests the line against the scene below a_root and files every hit in the pick.
bool FindIntersections(const NiPoint3& a_origin, const NiPoint3& a_direction, NiPick& a_pick, NiAVObject* a_root);  // callee at 0xf207c0

class NiPick
{
public:
    enum class PickType : std::int32_t
    {
        FIND_ALL = 0,
        FIND_FIRST = 1
    };

    enum class SortType : std::int32_t
    {
        SORT = 0,
        NO_SORT = 1
    };

    enum class IntersectType : std::int32_t
    {
        BOUND_INTERSECT = 0,
        TRIANGLE_INTERSECT = 1
    };

    enum class CoordinateType : std::int32_t
    {
        MODEL_COORDINATES = 0,
        WORLD_COORDINATES = 1
    };

    // One hit of a pick.
    class Record
    {
    public:
        // Records live in scrap memory.
        static void operator delete(void* a_memory) { Function156ad00(a_memory); }

        NiPointer<NiAVObject> object;     // 00
        NiPoint3              intersect;  // 08
        NiPoint3              normal;     // 14
        float                 distance;   // 20
    };
    static_assert(sizeof(Record) == 0x28, "Record size");

    class Results : public NiTScrapArray<Record*>
    {
    public:
        ~Results() override;

        std::uint32_t GetSize() const { return resultsCount; }

        // Drops the hits; the records are kept for the next pick unless asked otherwise.
        void ClearArray(bool a_deleteRecords)
        {
            resultsCount = 0;
            if (a_deleteRecords) {
                for (std::uint32_t i = 0; i < _freeIdx; ++i) {
                    delete GetAt(i);
                }
                RemoveAll();
            }
        }

        // Puts the hits in order, nearest first.
        void SortResults()
        {
            for (std::uint32_t i = 0; i < resultsCount; ++i) {
                Record* first = GetAt(i);
                for (std::uint32_t j = i + 1; j < resultsCount; ++j) {
                    Record* record = GetAt(j);
                    if (record->distance < first->distance) {
                        SetAt(j, first);
                        SetAt(i, record);
                        first = record;
                    }
                }
            }
        }

        // Swaps the nearest hit to the front and forgets the others.
        void FindClosest()
        {
            std::uint32_t closestIndex = 0;
            Record* const first = GetAt(0);
            Record* closest = first;
            for (std::uint32_t i = 1; i < resultsCount; ++i) {
                Record* record = GetAt(i);
                const bool closer = record->distance < closest->distance;
                closest = closer ? record : closest;
                closestIndex = closer ? i : closestIndex;
            }
            SetAt(closestIndex, first);
            SetAt(0, closest);
            resultsCount = 1;
        }

        std::uint32_t resultsCount;  // 18
    };
    static_assert(sizeof(Results) == 0x20, "Results size");

    bool PickObjects(const NiPoint3& a_origin, const NiPoint3& a_direction, bool a_append);  // compared: 0xf1f920

    PickType              pickType;            // 00
    SortType              sortType;            // 04
    IntersectType         intersectType;       // 08
    CoordinateType        coordinateType;      // 0C
    bool                  frontOnly;           // 10
    bool                  observeAppCullFlag;  // 11
    bool                  returnNormal;        // 12
    bool                  returnSmoothNormal;  // 13
    bool                  returnTexture;       // 14
    bool                  returnColor;         // 15
    NiPointer<NiAVObject> root;                // 18
    Results               pickResults;         // 20
    NiPoint3              origin;              // 40
};
static_assert(sizeof(NiPick) == 0x50, "NiPick size");
