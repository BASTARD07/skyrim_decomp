// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// CombatMagicCasterRestore, CombatMagicCasterRestore::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// RefBase, CasterBase, ItemPtr, MagicItem, EffectData, EffectHolder, V01, V02, V03, V04, V05, V06, V07, V08, V09, V0A, V0B, V0C, V0D, V0E, V0F, V10, V11, V12, V13, V14, V15, GetMagic, refCount, totalObjectCount, ptr, item, magic, unk00, unk0C, unk20, unk24, unk28, field48, field10, fieldC4, a_item, a_ptr: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct EffectData
{
    std::uint8_t  unk00[0xC4];  // 00
    std::uint32_t fieldC4;      // C4
};
static_assert(offsetof(EffectData, fieldC4) == 0xC4, "EffectData::fieldC4 offset");

struct EffectHolder
{
    std::uint8_t unk00[0x10];  // 00
    EffectData*  field10;      // 10
};
static_assert(offsetof(EffectHolder, field10) == 0x10, "EffectHolder::field10 offset");

class MagicItem
{
public:
    virtual ~MagicItem();
    virtual void V01();
    virtual void V02();
    virtual void V03();
    virtual void V04();
    virtual void V05();
    virtual void V06();
    virtual void V07();
    virtual void V08();
    virtual void V09();
    virtual void V0A();
    virtual void V0B();
    virtual void V0C();
    virtual void V0D();
    virtual void V0E();
    virtual void V0F();
    virtual void V10();
    virtual void V11();
    virtual void V12();
    virtual void V13();
    virtual void V14();
    virtual void V15();
    virtual void* GetMagic();  // 16 (0xB0)

    long          refCount;     // 08
    std::uint8_t  unk0C[0x3C];  // 0C
    EffectHolder* field48;      // 48
};
static_assert(offsetof(MagicItem, refCount) == 0x08, "MagicItem::refCount offset");
static_assert(offsetof(MagicItem, field48) == 0x48, "MagicItem::field48 offset");

class ItemPtr
{
public:
    ItemPtr(MagicItem* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            // Increment intrusive reference count on retained item pointer.
            _InterlockedIncrement(&ptr->refCount);
        }
    }

    ~ItemPtr();

    MagicItem* ptr;  // 00
};

class RefBase
{
public:
    RefBase() : refCount(0)
    {
        // Increment global count of active reference-counted objects.
        _InterlockedIncrement(&totalObjectCount);
    }

    virtual ~RefBase();

    static long totalObjectCount;

    long          refCount;  // 08
};
static_assert(sizeof(RefBase) == 0x10, "RefBase size");

class CasterBase : public RefBase
{
public:
    explicit CasterBase(MagicItem* a_item) : item(a_item)
    {
        magic = item.ptr->GetMagic();
    }

    ~CasterBase() override;

    ItemPtr item;   // 10
    void*   magic;  // 18
};
static_assert(sizeof(CasterBase) == 0x20, "CasterBase size");

class CombatMagicCasterRestore : public CasterBase
{
public:
    explicit CombatMagicCasterRestore(MagicItem* a_item);
    ~CombatMagicCasterRestore() override;

    float         unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
};
static_assert(sizeof(CombatMagicCasterRestore) == 0x30, "CombatMagicCasterRestore size");
