// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter::Function751460, BowShotRecord, unk00, tick: GUESS(low)
// Actor::GetEquippedWeapon6ca140: GUESS(low); stand-in member of Actor
// BSTArrayBase, BSTSmallArrayHeapAllocator, BSTSmallArray, TESObjectWEAP, weaponData, animationType, kBow, bowShots: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t count, std::uint32_t itemSize) = 0;
        virtual bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                                std::uint32_t backCount, std::uint32_t itemSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() = default;
    };

    std::uint32_t ReserveSlotce0a20(const IAllocatorFunctor& allocator, std::uint32_t capacity, std::uint32_t itemSize);

    std::uint32_t _size;  // 00
};

template <std::uint32_t LocalBytes>
class BSTSmallArrayHeapAllocator
{
public:
    union LocalData
    {
        void* heap;
        std::uint8_t local[LocalBytes];
    };

    void* data() { return _local ? static_cast<void*>(_data.local) : _data.heap; }

    std::uint32_t _capacity : 31;
    std::uint32_t _local : 1;
    LocalData _data;
};

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    explicit BSTArrayAllocatorFunctor(Allocator* allocator) : owner(allocator) {}

    bool Allocate(std::uint32_t count, std::uint32_t itemSize) override;
    bool Reallocate(std::uint32_t minimum, std::uint32_t frontCount, std::uint32_t shiftCount,
                    std::uint32_t backCount, std::uint32_t itemSize) override;
    void Deallocate() override;
    ~BSTArrayAllocatorFunctor() override {}

    Allocator* owner;
};

template <class T, std::uint32_t N>
class BSTSmallArray : public BSTSmallArrayHeapAllocator<sizeof(T) * N>, public BSTArrayBase
{
public:
    using Allocator = BSTSmallArrayHeapAllocator<sizeof(T) * N>;

    T* data() { return static_cast<T*>(Allocator::data()); }
    bool empty() const { return _size == 0; }
    T* begin() { return data(); }
    T* end() { return data() + _size; }
};

class TESForm
{
public:
    std::uint8_t unk00[0x20];
};

class TESObjectWEAP : public TESForm
{
public:
    enum class WEAPON_TYPE : std::uint8_t
    {
        kBow = 7
    };

    struct Data
    {
        std::uint8_t gap00[0x35];
        WEAPON_TYPE animationType;
    };

    std::uint8_t unk20[0x148];
    Data weaponData;
};
static_assert(offsetof(TESObjectWEAP, weaponData) + offsetof(TESObjectWEAP::Data, animationType) == 0x19D, "the weapon type byte");

struct BowShotRecord
{
    float unk00;  // 00
    std::uint64_t tick;  // 08
};
static_assert(sizeof(BowShotRecord) == 0x10, "a shot record is 16 bytes");

class Actor
{
public:
    TESObjectWEAP* GetEquippedWeapon6ca140(bool leftHand);

    std::uint8_t unk000[0x2B0];
};

class PlayerCharacter : public Actor
{
public:
    void Function751460(float a_value);  // compared: 0x751460

    std::uint8_t unk2B0[0x900];
    BSTSmallArray<BowShotRecord, 2> bowShots;
};
static_assert(offsetof(PlayerCharacter, bowShots) == 0xBB0, "the shot records of the player");
