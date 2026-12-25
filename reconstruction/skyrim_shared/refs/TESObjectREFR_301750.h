// Source exposure: mixed (the pinned image listing; community headers; sibling sources; Fallout 4 PDB names through a merged unit).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::InitFromLeveledItemBase and the constructor, destructor and operator[] of BSScrapArray from the cited sibling files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140480260.cpp:362
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:33
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ea4240.cpp:119
// TESObjectREFR, TESLevItem, TESLeveledList, CALCED_OBJECT, ContainerItemExtra, ExtraDataList, OBJ_REFR, TESObjectCELL, LOADED_REF_DATA, ScrapHeap: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// SetObjectReference, a_object, objectReference, angle, location, data, parentCell, loadedData, extraList, form, count, containerItem, owner, healthMult: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSScrapArrayAllocator, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _allocator, _data, _capacity, _size, a_num, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, NiPoint3, x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor, pAllocator: SYMBOLS(fo4-pdb); as in the merged unit skyrim/ai/SweptShape_56b580.h
// InitFromLeveledItemBase, InitScripts, GetLeveledItemBase, CalculateCurrentFormListForRef, IsDefault, AddToExtraDataList, InitialReserve, leveledItem, calcedObjects: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kObjectChange, kInitialCapacity: GUESS(low)
// ContainerItemExtra::conditional: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a union there
// TESLeveledList::InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, GetChanceNone, GetMultCalc, GetLevDifferenceMax, GetCanContainFormsOfType, a_type, LEVELED_OBJECT, entries, chanceNone, llFlags, numEntries, chanceGlobal, TESGlobal, unk13, unk18, TESBoundObject, boundData, BOUND_DATA, boundMin, boundMax, NiNPShortPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_ref, list, object, a_elementSize, a_allocator, a_functor, a_count, a_capacity, functor, a_index, unk0C, unk2C, unk20, unk30, unk38, Unk3B to Unk83: GUESS(low)
// BaseExtraList, BaseExtraList::data, BaseExtraList::presence, _extraData, _lock, refScale, modelState, preDestroyed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); this build has the later layout, whose list has a virtual destructor
// unk90, unk9C: GUESS(low)
// CALCED_OBJECT::count: the name is the community one; its width of 32 bits is that of the addition in TESLeveledList::AddCalcedObject
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "declarations/TESForm.h"

class ScrapHeap;
class TESObjectCELL;
struct LOADED_REF_DATA;

// The element count of an engine array.
class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elementSize) const = 0;
        virtual void Deallocate() const = 0;
        // Holds nothing to release.
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elementSize);  // callee at 0xce09f0

    std::uint32_t _size;  // 00
};

// Passes an array's storage requests on to its allocator.
template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Remembers the allocator to call.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) const override;
    void Deallocate() const override;
    // Holds nothing to release.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* pAllocator;  // 08
};

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without storage.
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

// A scratch array whose elements need no destructor of their own.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts empty, with room for a number of elements.
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        BSTArrayAllocatorFunctor<BSScrapArrayAllocator> functor(this);
        InitialReserve(functor, a_capacity, sizeof(T));
    }

    // Gives the storage back.
    ~BSScrapArray()
    {
        if (_data) {
            BSScrapArrayAllocator::Deallocate();
            _size = 0;
        }
    }

    // The number of elements.
    std::uint32_t size() const { return _size; }

    // The element at an index.
    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }
};

class ExtraDataList;

// The ownership and condition of an item inside a container.
struct ContainerItemExtra
{
    bool IsDefault() const;                                                          // callee at 0x155ef0
    void AddToExtraDataList(ExtraDataList* extraList, TESBoundObject* object) const;  // callee at 0x156060

    TESForm* owner;        // 00
    void*    conditional;  // 08
    float    healthMult;   // 10
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

// One item a leveled list came up with.
struct CALCED_OBJECT
{
    TESBoundObject*    form;           // 00
    std::int32_t       count;          // 08
    std::uint32_t      unk0C;          // 0C
    ContainerItemExtra containerItem;  // 10
};
static_assert(sizeof(CALCED_OBJECT) == 0x28, "CALCED_OBJECT size");

struct LEVELED_OBJECT;
class TESGlobal;

// A list of things to pick from by level.
class TESLeveledList : public BaseFormComponent
{
public:
    ~TESLeveledList() override;                                        // 00
    void InitializeDataComponent() override;                           // 01
    void ClearDataComponent() override;                                // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;             // 03
    virtual std::uint8_t GetChanceNone();                              // 04
    virtual bool         GetMultCalc();                                // 05
    virtual std::int32_t GetLevDifferenceMax();                        // 06
    virtual bool         GetCanContainFormsOfType(FormType a_type) const;  // 07

    void CalculateCurrentFormListForRef(TESObjectREFR* a_ref, BSScrapArray<CALCED_OBJECT>& list);  // callee at 0x1e9530

    LEVELED_OBJECT* entries;       // 08
    std::int8_t     chanceNone;    // 10
    std::uint8_t    llFlags;       // 11
    std::uint8_t    numEntries;    // 12
    std::uint8_t    unk13;         // 13
    std::uint32_t   unk14;         // 14
    void*           unk18;         // 18
    TESGlobal*      chanceGlobal;  // 20
};
static_assert(sizeof(TESLeveledList) == 0x28, "TESLeveledList size");

class NiNPShortPoint3
{
public:
    std::int16_t x;  // 00
    std::int16_t y;  // 02
    std::int16_t z;  // 04
};

// The box around an object.
struct BOUND_DATA
{
    NiNPShortPoint3 boundMin;  // 00
    NiNPShortPoint3 boundMax;  // 06
};

class TESBoundObject : public TESForm
{
public:
    BOUND_DATA    boundData;  // 20
    std::uint32_t unk2C;      // 2C
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

// A form that stands for one item out of a list. Partial view: it has no members of its own.
class TESLevItem : public TESBoundObject, public TESLeveledList
{
};
static_assert(sizeof(TESLevItem) == 0x58, "TESLevItem size");

class BSExtraData;

// Partial view: what every list of extra data holds.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData* data;      // 08
    void*        presence;  // 10
};

class ExtraDataList
{
public:
    TESLevItem* GetLeveledItemBase();  // callee at 0x166f90

    BaseExtraList _extraData;  // 00
    std::uint64_t _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

// Partial view of an object reference.
class TESObjectREFR : public TESForm
{
public:
    virtual void Unk3B();  // 3B
    virtual void Unk3C();  // 3C
    virtual void Unk3D();  // 3D
    virtual void Unk3E();  // 3E
    virtual void Unk3F();  // 3F
    virtual void Unk40();  // 40
    virtual void Unk41();  // 41
    virtual void Unk42();  // 42
    virtual void Unk43();  // 43
    virtual void Unk44();  // 44
    virtual void Unk45();  // 45
    virtual void Unk46();  // 46
    virtual void Unk47();  // 47
    virtual void Unk48();  // 48
    virtual void Unk49();  // 49
    virtual void Unk4A();  // 4A
    virtual void Unk4B();  // 4B
    virtual void Unk4C();  // 4C
    virtual void Unk4D();  // 4D
    virtual void Unk4E();  // 4E
    virtual void Unk4F();  // 4F
    virtual void Unk50();  // 50
    virtual void Unk51();  // 51
    virtual void Unk52();  // 52
    virtual void Unk53();  // 53
    virtual void Unk54();  // 54
    virtual void Unk55();  // 55
    virtual void Unk56();  // 56
    virtual void Unk57();  // 57
    virtual void Unk58();  // 58
    virtual void Unk59();  // 59
    virtual void Unk5A();  // 5A
    virtual void Unk5B();  // 5B
    virtual void Unk5C();  // 5C
    virtual void Unk5D();  // 5D
    virtual void Unk5E();  // 5E
    virtual void Unk5F();  // 5F
    virtual void Unk60();  // 60
    virtual void Unk61();  // 61
    virtual void Unk62();  // 62
    virtual void Unk63();  // 63
    virtual void Unk64();  // 64
    virtual void Unk65();  // 65
    virtual void Unk66();  // 66
    virtual void Unk67();  // 67
    virtual void Unk68();  // 68
    virtual void Unk69();  // 69
    virtual void Unk6A();  // 6A
    virtual void Unk6B();  // 6B
    virtual void Unk6C();  // 6C
    virtual void Unk6D();  // 6D
    virtual void Unk6E();  // 6E
    virtual void Unk6F();  // 6F
    virtual void Unk70();  // 70
    virtual void Unk71();  // 71
    virtual void Unk72();  // 72
    virtual void Unk73();  // 73
    virtual void Unk74();  // 74
    virtual void Unk75();  // 75
    virtual void Unk76();  // 76
    virtual void Unk77();  // 77
    virtual void Unk78();  // 78
    virtual void Unk79();  // 79
    virtual void Unk7A();  // 7A
    virtual void Unk7B();  // 7B
    virtual void Unk7C();  // 7C
    virtual void Unk7D();  // 7D
    virtual void Unk7E();  // 7E
    virtual void Unk7F();  // 7F
    virtual void Unk80();  // 80
    virtual void Unk81();  // 81
    virtual void Unk82();  // 82
    virtual void Unk83();  // 83
    virtual void SetObjectReference(TESBoundObject* a_object);  // 84

    void InitFromLeveledItemBase();  // compared: 0x301750
    void InitScripts();              // callee at 0x2e7400

    std::uint64_t    unk20[2];    // 20, the counted base BSHandleRefObject
    std::uint64_t    unk30;       // 30, an event sink base
    std::uint64_t    unk38;       // 38, the animation graph holder base
    OBJ_REFR         data;        // 40
    TESObjectCELL*   parentCell;  // 60
    LOADED_REF_DATA* loadedData;  // 68
    ExtraDataList    extraList;   // 70
    std::uint64_t    unk90;         // 90
    std::uint16_t    refScale;      // 98
    std::int8_t      modelState;    // 9A
    bool             preDestroyed;  // 9B
    std::uint32_t    unk9C;         // 9C
};
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "TESObjectREFR::refScale offset");
static_assert(sizeof(TESObjectREFR) == 0xA0, "TESObjectREFR size");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");
