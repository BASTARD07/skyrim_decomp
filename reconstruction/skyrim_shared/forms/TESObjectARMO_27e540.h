// Source exposure: mixed (community headers; executable RTTI; 2013 map names; the pinned image listing; sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; members and array declarations from community headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectARMO, TESObjectARMA, BSTArrayBase::IAllocatorFunctor, BSTArrayAllocatorFunctor: EXE_RTTI
// BSTArrayBase, BSTArrayBase::IAllocatorFunctor, BSTArrayHeapAllocator, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayAllocatorFunctor: STANDIN EXE_RTTI; unit-local helper with a guessed layout
// TESObjectARMO::armorRating, TESObjectARMO::armorAddons, BSTArray::push_back, BSTArray::data, BSTArray::size, BSTArray::clear: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IAllocatorFunctor::Allocate, IAllocatorFunctor::Reallocate, IAllocatorFunctor::Deallocate, IAllocatorFunctor::~IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_num, a_elemSize, a_minNewSizeInItems, a_frontCopyCount, a_shiftCount, a_backCopyCount, a_value, T: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::_size, BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTArrayBase::AddUninitialized, BSTArray::ConstructItems, BSTArrayAllocatorFunctor::Allocate, BSTArrayAllocatorFunctor::Reallocate, BSTArrayAllocatorFunctor::Deallocate: SYMBOLS(tesv-2013-map)
// TESObjectARMO::Function27e540, BSTArrayAllocatorFunctor::_allocator, Allocator, Arg, a_allocator, a_functor, a_capacity, a_src, a_start, a_count, a_arg, index, item, i, TESObjectARMO::unk000: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elemSize) const = 0;
        virtual void Deallocate() const = 0;
        // Does nothing.
        virtual ~IAllocatorFunctor() {}
    };

    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t _size;  // 00
};

class BSTArrayHeapAllocator
{
public:
    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    // Stores the allocator the functor grows.
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : _allocator(a_allocator) {}
    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                    std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                    std::uint32_t a_elemSize) const override;
    void Deallocate() const override;
    // Does nothing beyond the base destructor.
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* _allocator;  // 08
};

template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    // Empties the array, keeping its storage.
    void clear()
    {
        if (_data) {
            _size = 0;
        }
    }

    // Appends a copy of a_value in a slot from AddUninitialized when one is returned.
    void push_back(const T& a_value)
    {
        const std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), _capacity, sizeof(T));
        if (index != static_cast<std::uint32_t>(-1)) {
            ConstructItems<const T&>(index, 1, a_value);
        }
    }

    // Copy-constructs a_count items from a_arg starting at a_start.
    template <class Arg>
    void ConstructItems(std::uint32_t a_start, std::uint32_t a_count, Arg a_arg)
    {
        T* item = data() + a_start;
        for (std::uint32_t i = 0; i < a_count; ++i, ++item) {
            new (item) T(a_arg);
        }
    }

    std::uint32_t size() const { return _size; }
    T& operator[](std::uint32_t a_pos) { return data()[a_pos]; }

    // Returns the storage as elements.
    T* data() { return static_cast<T*>(_data); }
};

class TESObjectARMA;

class TESObjectARMO
{
public:
    // Guess: copies the armor rating and the armor addon list from a_src.
    void Function27e540(TESObjectARMO* a_src);

    std::uint8_t                unk000[0x200];  // 000
    std::uint32_t               armorRating;    // 200
    BSTArray<TESObjectARMA*>    armorAddons;    // 208
};
static_assert(offsetof(TESObjectARMO, armorRating) == 0x200, "armorRating offset");
static_assert(offsetof(TESObjectARMO, armorAddons) == 0x208, "armorAddons offset");
