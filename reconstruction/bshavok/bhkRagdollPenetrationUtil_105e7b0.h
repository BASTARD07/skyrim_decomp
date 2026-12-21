// Source exposure: mixed (CrashLogger PDB declarations and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// bhkRagdollPenetrationUtil, bhkRagdollPenetrationUtil::ctor, bhkRagdollPenetrationUtil::refCount, BSTArray: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkRagdollPenetrationUtilBase, BSTArrayAllocator, BSTArrayAllocator::Deallocate, BSTArrayAllocator::data, BSTArrayAllocator::capacity, BSTArraySize, BSTArraySize::size, BSTArraySize::unk04, BSTArray::Clear, g_memContext, MemContextScope, MemContextScope::saved, a_context, bhkRagdollPenetrationUtil::unk10, bhkRagdollPenetrationUtil::unk28, bhkRagdollPenetrationUtil::unk30, bhkRagdollPenetrationUtil::unk38, bhkRagdollPenetrationUtil::unk3C, bhkRagdollPenetrationUtil::unk40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern __declspec(thread) std::uint32_t g_memContext;

class MemContextScope
{
public:
    explicit MemContextScope(std::uint32_t a_context)
        : saved(g_memContext)
    {
        g_memContext = a_context;
    }

    ~MemContextScope()
    {
        g_memContext = saved;
    }

private:
    std::uint32_t saved;  // 00
};

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0
    ~BSTArrayAllocator();  // callee at 0xce0f30
    void Deallocate();     // callee at 0xce0ed0

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArraySize
{
public:
    BSTArraySize();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

template <class T>
class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    ~BSTArray();  // callee at 0x1061490

    void Clear()
    {
        if (data)
        {
            Deallocate();
            size = 0;
        }
    }
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

class __declspec(novtable) bhkRagdollPenetrationUtilBase
{
public:
    bhkRagdollPenetrationUtilBase()
        : refCount(0)
    {
    }

    virtual ~bhkRagdollPenetrationUtilBase();  // callee at 0x1061750

    std::uint32_t refCount;  // 08
};
static_assert(offsetof(bhkRagdollPenetrationUtilBase, refCount) == 0x08, "bhkRagdollPenetrationUtilBase::refCount offset");
static_assert(sizeof(bhkRagdollPenetrationUtilBase) == 0x10, "bhkRagdollPenetrationUtilBase size");

class bhkRagdollPenetrationUtil : public bhkRagdollPenetrationUtilBase
{
public:
    // Initializes the ragdoll penetration utility fields and resets its array under memory context 0x36.
    bhkRagdollPenetrationUtil();  // compared: 0x105e7b0
    ~bhkRagdollPenetrationUtil() override;

    BSTArray<void*> unk10;  // 10
    void*           unk28;  // 28
    void*           unk30;  // 30
    std::uint32_t   unk38;  // 38
    std::uint32_t   unk3C;  // 3C
    bool            unk40;  // 40
};
static_assert(offsetof(bhkRagdollPenetrationUtil, unk10) == 0x10, "bhkRagdollPenetrationUtil::unk10 offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, unk28) == 0x28, "bhkRagdollPenetrationUtil::unk28 offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, unk30) == 0x30, "bhkRagdollPenetrationUtil::unk30 offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, unk3C) == 0x3C, "bhkRagdollPenetrationUtil::unk3C offset");
static_assert(offsetof(bhkRagdollPenetrationUtil, unk40) == 0x40, "bhkRagdollPenetrationUtil::unk40 offset");
static_assert(sizeof(bhkRagdollPenetrationUtil) == 0x48, "bhkRagdollPenetrationUtil size");
