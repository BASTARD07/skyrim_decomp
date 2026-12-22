// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations follow the TESObjectREFR_5d5b30 unit and the community array header, as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, InventoryChanges, InventoryEntryData, GetInventoryChanges, GetMagicCaster, MagicCaster, MagicSystem, CastingSource, kInstant, IItemChangeVisitor, Visit, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, BSScrapArrayAllocator, _allocator, _data, _capacity, _size: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InventoryChanges::IItemChangeVisitor: EXE_RTTI
// TESObjectREFR::sub_140556E30: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 to Unk_5B, Visit237300, InitialReserve, ScrapAllocatorFunctor, ScrapHeap, Visitor5d59b0, ref, caster, items, kInitialItems, BSScrapArray: STANDIN GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class InventoryEntryData;
class MagicCaster;
class ScrapHeap;

namespace MagicSystem
{
    enum class CastingSource : std::uint32_t
    {
        kLeftHand = 0,
        kRightHand = 1,
        kOther = 2,
        kInstant = 3
    };
}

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

class ScrapAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit ScrapAllocatorFunctor(BSScrapArrayAllocator* a_allocator) :
        allocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount, std::uint32_t a_elemSize) override;
    void Deallocate() override;

    BSScrapArrayAllocator* allocator;  // 08
};

template <class T>
class BSScrapArray :
    public BSScrapArrayAllocator,  // 00
    public BSTArrayBase            // 18
{
public:
    explicit BSScrapArray(std::uint32_t a_count)
    {
        _size = 0;
        ScrapAllocatorFunctor functor(this);
        InitialReserve(functor, a_count, sizeof(T));
    }

    ~BSScrapArray()
    {
        if (_data) {
            BSScrapArrayAllocator::Deallocate();
            _size = 0;
        }
    }
};
static_assert(sizeof(BSScrapArray<void*>) == 0x20, "BSScrapArray size");

class InventoryChanges
{
public:
    class IItemChangeVisitor
    {
    public:
        virtual ~IItemChangeVisitor() {}
        virtual std::uint32_t Visit(InventoryEntryData* a_entryData) = 0;
    };

    void Visit237300(IItemChangeVisitor& a_visitor);  // callee at 0x237300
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
    virtual void Unk_0A();  // 0A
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
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C

    InventoryChanges* GetInventoryChanges();  // callee at 0x22b2c0
    void              sub_140556E30();
};
