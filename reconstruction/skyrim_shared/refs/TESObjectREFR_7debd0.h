// Source exposure: mixed (community declarations; the pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, BSHandleRefObject, BSTEventSink, IAnimationGraphManagerHolder, Projectile, BarrierProjectile, width, collisionData, CollisionData, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, Deallocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BarrierProjectile::~BarrierProjectile, TESObjectREFR::Predestroy, Projectile::~Projectile: CRASHLOGGER_PDB(59818@2026.10.24)
// RemoveCollision, a_index, unk20, unk40, unk1E4, data, capacity, size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm
{
public:
    virtual ~TESForm();

    std::uint8_t unk08[0x18];  // 08
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();

    std::uint32_t refCount;  // 08
    std::uint32_t pad0C;     // 0C
};

class BSTEventSink
{
public:
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();
};

class TESObjectREFR :
    public TESForm,                      // 00
    public BSHandleRefObject,            // 20
    public BSTEventSink,                 // 30
    public IAnimationGraphManagerHolder  // 38
{
public:
    ~TESObjectREFR() override;

    void Predestroy();

    std::uint8_t unk40[0x58];  // 40
};

class Projectile : public TESObjectREFR
{
public:
    ~Projectile() override;

    std::uint8_t unk98[0x148];  // 98
};
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");

class BSTArrayHeapAllocator
{
public:
    ~BSTArrayHeapAllocator();

    void Deallocate();

    void*         data;      // 00
    std::uint32_t capacity;  // 08
};

class BSTArrayBase
{
public:
    ~BSTArrayBase();

    std::uint32_t size;  // 00
};

template <class T>
class BSTArray :
    public BSTArrayHeapAllocator,  // 00
    public BSTArrayBase            // 10
{
public:
    ~BSTArray()
    {
        if (data) {
            Deallocate();
            size = 0;
        }
    }

    bool empty() const { return size == 0; }
};

class BarrierProjectile : public Projectile
{
public:
    struct CollisionData;

    ~BarrierProjectile() override;

    void RemoveCollision(std::uint32_t a_index);

    float                   width;          // 1E0
    std::uint32_t           unk1E4;         // 1E4
    BSTArray<CollisionData> collisionData;  // 1E8
};
static_assert(offsetof(BarrierProjectile, collisionData) == 0x1E8, "collisionData offset");
static_assert(sizeof(BarrierProjectile) == 0x200, "BarrierProjectile size");
