// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original; target observations with labelled declarations; array declarations follow the TESObjectREFR_5d59b0 unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::AddChange, TESObjectREFR::data, TESObjectREFR::extraList, OBJ_REFR, OBJ_REFR::objectReference, TESBoundObject, ExtraDataList, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSScrapArrayAllocator, _allocator, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_1402A7810: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 to Unk_84, TESObjectREFR::Function2e7400, unk08, unk48, unk60, ExtraDataList::Function166f90, ExtraDataList::unk00, InitialReserve, ScrapAllocatorFunctor301750, BSScrapArray301750, ScrapHeap, Extra301750, Extra301750::unk00, Extra301750::collector, Collector301750, Collector301750::Collect, Entry301750, Entry301750::object, Entry301750::unk08, Entry301750::state, EntryState301750, EntryState301750::IsApplied, EntryState301750::Apply, EntryState301750::unk00, kInitialEntries: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScrapHeap;
class TESBoundObject;

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) = 0;                                                                                                             // 00
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) = 0;  // 01
        virtual void Deallocate() = 0;                                                                                                                                                        // 02
        virtual ~IAllocatorFunctor() {}                                                                                                                                                       // 03
    };

    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    bool InitialReserve(IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t _size;  // 00
};

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() :
        _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};

class ScrapAllocatorFunctor301750 : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit ScrapAllocatorFunctor301750(BSScrapArrayAllocator* a_allocator) :
        allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    BSScrapArrayAllocator* allocator;  // 08
};

template <class T>
class BSScrapArray301750 :
    public BSScrapArrayAllocator,  // 00
    public BSTArrayBase            // 18
{
public:
    explicit BSScrapArray301750(std::uint32_t a_count)
    {
        ScrapAllocatorFunctor301750 functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    ~BSScrapArray301750()
    {
        if (_data) {
            BSScrapArrayAllocator::Deallocate();
            _size = 0;
        }
    }

    bool empty() const { return _size == 0; }
    T& operator[](std::uint32_t a_pos) { return static_cast<T*>(_data)[a_pos]; }
};

class ExtraDataList;

class EntryState301750
{
public:
    bool IsApplied() const;                                                  // callee at 0x155ef0
    void Apply(ExtraDataList* a_extraList, TESBoundObject* a_object);  // callee at 0x156060

    std::uint8_t unk00[0x18];  // 00
};

struct Entry301750
{
    TESBoundObject*  object;  // 00
    std::uint8_t     unk08[0x8];  // 08
    EntryState301750 state;   // 10
};
static_assert(sizeof(Entry301750) == 0x28, "Entry301750 size");

class TESObjectREFR;

class Collector301750
{
public:
    void Collect(TESObjectREFR* a_refr, BSScrapArray301750<Entry301750>& a_entries);  // callee at 0x1e9530
};

class Extra301750
{
public:
    std::uint8_t    unk00[0x30];  // 00
    Collector301750 collector;    // 30
};

class ExtraDataList
{
public:
    Extra301750* Function166f90() const;

    std::uint8_t unk00[0x18];  // 00
};

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    std::uint8_t    unk08[0x18];      // 08
};

class TESObjectREFR
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void AddChange(std::uint32_t a_changeFlags);  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84(TESBoundObject* a_object);  // 84

    void sub_1402A7810();
    void Function2e7400();

    std::uint8_t  unk08[0x38];  // 08
    OBJ_REFR      data;         // 40
    std::uint8_t  unk60[0x10];  // 60
    ExtraDataList extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
