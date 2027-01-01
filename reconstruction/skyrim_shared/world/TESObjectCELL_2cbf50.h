// Source exposure: mixed (community declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: original reconstruction from the pinned image listing; the body follows the cited sibling and the offsets are the image's.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectCELL::CreateLoadedData follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:183 (CC0-1.0); its offsets and steps are the pinned image's. The origin check reports TestBit as similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 and momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117; those files were not opened while drafting and nothing was adapted from them. The origin check reports GetHandle as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_f4.cpp:250; that file was not opened while drafting and nothing was adapted from it. The origin check reports CellArray::operator[] as similar to momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bfe60.cpp:175; that file was not opened while drafting and nothing was adapted from it.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403c0000_4_f4_mbsscraparray-bstarray.cpp:183
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e50000_a_f4.cpp:250 resembles GetHandle (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403bfe60.cpp:175 resembles CellArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL::CreateLoadedData: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); named there for the same steps
// CellForm, TESObjectCELL, ExtraDataList, BGSEncounterZone, BSMultiBoundNode, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESObjectREFR: STANDIN GUESS(low); partial view
// LOADED_CELL_DATA: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// formFlags, cellFlags, extraList, references, objectList, spinLock, worldSpace, loadedData, encounterZone, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// objectReference: GUESS(low)
// TESObjectREFR::CreateRefHandle, BSPointerHandle, ObjectRefHandle, CellNiPointer, CellArray, CellArrayBase, CellScrapAllocator, CellHeapAllocator, BSSimpleList, AttachChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectCELL::AddMultiBoundRef, TESObjectCELL::GetMultiBoundNode: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESObjectREFR::GetMultiBoundRef, RefHandleCreator, g_nullHandle219e55c, g_multiBoundBase31df240, g_multiBoundBase31df250, GetHandle, TestBit, ActivatingReferenceCollector, kCellMemoryContext, kInteriorFlag, BSScrapArray, Slot00 through Slot34, GetCellReferences: GUESS(low)
// ProcessMultiBoundReference, a_cell, a_ref, a_boundChildren: GUESS(low); an inlined step of the multi-bound pass
// BSHandleRefObject, AutoMemContext, MemoryManager: from their shared headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include <new>
#include <intrin.h>
#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../refs/BSHandleRefObject.h"
// The allocation context of a cell.
constexpr std::uint32_t kCellMemoryContext = 0x6A;
// The bit of the cell's flags that marks an interior cell.
constexpr std::uint16_t kInteriorFlag = 1;
// Whether a bit of a word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}
class BGSEncounterZone;
class TESBoundObject;
class TESObjectREFR;
class TESObjectCELL;
class BSMultiBoundNode;
// A handle for an object of one type.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(0) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    std::uint32_t handle;  // 00
};
static_assert(sizeof(BSPointerHandle<TESObjectREFR>) == 4, "BSPointerHandle size");
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
// The handle of no object.
extern const ObjectRefHandle g_nullHandle219e55c;  // data at 0x219e55c
// Makes the handle of an object; an object without one takes a free slot.
template <class T>
class RefHandleCreator
{
public:
    static BSPointerHandle<T> Create(T* a_object);
};
// The handle of a reference: the empty handle when nothing counts it any more.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref);
// A counted pointer. Its copy takes one reference and its end gives it back.
template <class T>
class CellNiPointer
{
public:
    CellNiPointer() : ptr(nullptr) {}
    CellNiPointer(const CellNiPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        T* const source = a_rhs.ptr;
        if (source) {
            source->IncRefCount();
        }
        ptr = source;
    }
    ~CellNiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }
    T* get() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }
    T* operator->() const { return ptr; }
    T* ptr;  // 00
private:
    static T* Retain(T* a_object)
    {
        if (a_object) {
            a_object->IncRefCount();
        }
        return a_object;
    }
};
// A form of the game.
class CellForm
{
public:
    virtual ~CellForm();
    std::uint8_t  unk08[8];     // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
    std::uint8_t  unk1B[5];     // 1B
};
static_assert(sizeof(CellForm) == 0x20, "CellForm size");
class TESBoundObject : public CellForm
{
};
extern TESBoundObject* g_multiBoundBase31df240;  // data at 0x31df240
extern TESBoundObject* g_multiBoundBase31df250;  // data at 0x31df250
// The extra data of a reference or a cell.
class ExtraDataList
{
public:
    struct BaseExtraList {
        void* vftable;       // 00
        void* data;          // 08
        void* presence;      // 10
    };
    struct ReadWriteLock {
        std::uint32_t writerThread;  // 00
        std::uint32_t lock;          // 04
    };

    BGSEncounterZone* GetEncounterZone() const;  // callee at 0x16a0a0

    BaseExtraList extraData;  // 00
    ReadWriteLock lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");
// A placed object.
class TESObjectREFR : public CellForm, public BSHandleRefObject
{
public:
    ObjectRefHandle   CreateRefHandle();                   // callee at 0x2f60c0
    TESObjectREFR*    GetMultiBoundRef() const;            // callee at 0x301da0
    std::uint8_t      unk30[0x10];                         // 30
    TESBoundObject*   objectReference;                     // 40
    std::uint8_t      angleAndLocation[0x18];              // 48
    TESObjectCELL*    parentCell;                          // 60
    std::uint8_t      loadedData[8];                       // 68
    ExtraDataList     extraList;                           // 70
    std::uint8_t      unk90[8];                            // 90
    std::uint16_t     refScale;                            // 98
    std::uint8_t      modelState;                          // 9A
    bool              preDestroyed;                        // 9B
    std::uint32_t     unk9C;                               // 9C
};
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR::objectReference offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
// A reference handle is empty when nothing counts the reference any more.
inline ObjectRefHandle GetHandle(TESObjectREFR* a_ref)
{
    if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        return g_nullHandle219e55c;
    }
    return RefHandleCreator<TESObjectREFR>::Create(a_ref);
}
// What a cell holds while it is loaded.
struct LOADED_CELL_DATA
{
    LOADED_CELL_DATA();                       // compared: 0x2d06c0
    // Takes the memory from the game's own heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    std::uint8_t      unk00[0x160];           // 000
    BGSEncounterZone* encounterZone;          // 160
    std::uint8_t      unk168[0x18];           // 168
};
static_assert(offsetof(LOADED_CELL_DATA, encounterZone) == 0x160, "LOADED_CELL_DATA::encounterZone offset");
static_assert(sizeof(LOADED_CELL_DATA) == 0x180, "LOADED_CELL_DATA size");
// The numbers an array walk says about going on.
namespace BSContainer
{
enum class ForEachResult
{
    kStop = 0,
    kContinue = 1
};
}
// The entries of the reference set of a cell.
class ReferenceEntries
{
public:
    template <class Visitor>
    class Shim
    {
    public:
        explicit Shim(Visitor& a_visit) : visit(a_visit) {}
        Visitor& visit;  // 00
    };
    template <class Visitor>
    BSContainer::ForEachResult ForEachImpl(Shim<Visitor>& a_visit) const;
    struct Slot {
        TESObjectREFR* reference;  // 00
        Slot* next;                // 08
    };
    struct SlotBlock {
        std::uint64_t blockHeader;  // 00
        Slot* slots;                // 08
    };

    template <class Visitor>
    BSContainer::ForEachResult ForEach(Visitor& a_visit) const
    {
        Shim<Visitor> shim(a_visit);
        return ForEachImpl(shim);
    }

    std::uint32_t unk00;       // 00
    std::uint32_t slotCount;   // 04
    std::uint32_t freeCount;   // 08
    std::uint32_t lastFree;    // 0C
    const Slot* chainEnd;      // 10
    SlotBlock block;           // 18
};
static_assert(sizeof(ReferenceEntries) == 0x28, "ReferenceEntries size");
// What lies before the table of the reference set.
struct ReferenceTableHead
{
    std::uint64_t unk00;  // 00
};
// The references of a cell, without values.
class ReferenceTable : public ReferenceTableHead, public ReferenceEntries
{
};
static_assert(sizeof(ReferenceTable) == 0x30, "ReferenceTable size");
// Sorts the references of a cell into the lists of the cell; only the cell it works for is set up here.
class ActivatingReferenceCollector
{
public:
    TESObjectCELL* cell;  // 00
};
// A node whose children are drawn only while its bound is in sight. Partial view: the slots before AttachChild are unnamed.
class BSMultiBoundNode
{
public:
    virtual void Slot00(); virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07();
    virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17();
    virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F();
    virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29(); virtual void Slot2A(); virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F();
    virtual void Slot30(); virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34();
    virtual void AttachChild(BSMultiBoundNode* a_child, bool a_firstAvail);  // 1A8
};
// A list whose first item sits in the list itself.
template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<TESObjectREFR*>) == 0x10, "BSSimpleList size");
// A world space and the references of its cells.
class TESWorldSpace
{
public:
    BSSimpleList<TESObjectREFR*>* GetCellReferences(TESObjectCELL* a_cell);  // callee at 0x30eef0
    std::uint8_t      unk00[0x220];  // 000
    BGSEncounterZone* encounterZone; // 220
};
static_assert(offsetof(TESWorldSpace, encounterZone) == 0x220, "TESWorldSpace::encounterZone offset");
// The base of a counted engine array.
class CellArrayBase
{
public:
    CellArrayBase();   // callee at 0xce0970
    ~CellArrayBase();  // callee at 0xce0ca0
    std::uint32_t GetSize() const { return _size; }
protected:
    std::uint32_t _size;  // 00
};
// Allocator of a scratch array: the scrap heap keeps its storage.
class CellScrapAllocator
{
public:
    CellScrapAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}
    void Deallocate();  // callee at 0xce11f0
    void* QBuffer() const { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }
private:
    void*         _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(CellScrapAllocator) == 0x18, "CellScrapAllocator size");
// Allocator of an engine array: storage on the engine heap.
class CellHeapAllocator
{
public:
    void* QBuffer() const { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(CellHeapAllocator) == 0x10, "CellHeapAllocator size");
// An engine array.
template <class T, class Allocator>
class CellArray : public Allocator, public CellArrayBase
{
public:
    std::uint32_t Add(const T& a_item);  // callee at 0x2d3d80 for a counted reference
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(Allocator::QBuffer())[a_index]; }
    ~CellArray()
    {
        if (T* items = static_cast<T*>(Allocator::QBuffer())) {
            const std::uint32_t count = _size;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    items->~T();
                    ++items;
                } while (--remaining != 0);
            }
            Allocator::Deallocate();
            _size = 0;
        }
    }
};
template <class T>
using CellScrapArray = CellArray<T, CellScrapAllocator>;
static_assert(sizeof(CellScrapArray<CellNiPointer<TESObjectREFR>>) == 0x20, "BSScrapArray size");
static_assert(sizeof(CellArray<CellNiPointer<TESObjectREFR>, CellHeapAllocator>) == 0x18, "CellArray size");
// Reads the calling thread's id.
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
// A lock that the owning thread can take again.
class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauses = 0);  // callee at 0x1b4d80
    void Unlock()
    {
        // the fence orders the owner read after earlier loads
        _mm_lfence();
        std::uint32_t threadID = GetCurrentThreadId();
        if (owningThread == threadID) {
            if (lockCount == 1) {
                owningThread = 0;
                // the cleared owner is published before the count is released
                _mm_mfence();
                // volatile: the lock words are shared with the threads that take the lock
                _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lockCount), 0, 1);
            } else {
                // volatile: the lock words are shared with the threads that take the lock
                _InterlockedDecrement(reinterpret_cast<volatile long*>(&lockCount));
            }
        }
    }
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 8, "BSSpinLock size");
// A cell of the world.
class TESObjectCELL : public CellForm
{
public:
    BSMultiBoundNode* AddMultiBoundRef(ObjectRefHandle a_ref, bool a_isOverlapped);  // callee at 0x2da3d0
    BSMultiBoundNode* GetMultiBoundNode(ObjectRefHandle a_handle);                    // callee at 0x2da8d0
    void              CreateLoadedData();                                             // compared: 0x2cbf50
    std::uint8_t  unk20[0x20];     // 20
    std::uint16_t cellFlags;       // 40
    std::uint16_t cellGameFlags;   // 42
    std::uint8_t  unk44[4];        // 44
    ExtraDataList extraList;       // 48
    std::uint8_t  unk68[0x20];     // 68
    ReferenceTable references;     // 88
    std::uint8_t  unk168[0x08];    // B8
    CellArray<CellNiPointer<TESObjectREFR>, CellHeapAllocator> objectList;  // C0
    std::uint8_t  unkD8[0x48];     // D8
    BSSpinLock    spinLock;        // 120
    TESWorldSpace* worldSpace;     // 128
    LOADED_CELL_DATA* loadedData;  // 130
    std::uint8_t* lightingTemplate;  // 138
    std::uint64_t unk140;          // 140
};
static_assert(offsetof(TESObjectCELL, extraList) == 0x48, "TESObjectCELL::extraList offset");
static_assert(offsetof(TESObjectCELL, references) == 0x88, "TESObjectCELL::references offset");
static_assert(offsetof(TESObjectCELL, objectList) == 0xC0, "TESObjectCELL::objectList offset");
static_assert(offsetof(TESObjectCELL, spinLock) == 0x120, "TESObjectCELL::spinLock offset");
static_assert(offsetof(TESObjectCELL, worldSpace) == 0x128, "TESObjectCELL::worldSpace offset");
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "TESObjectCELL::loadedData offset");
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
