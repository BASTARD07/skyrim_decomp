// Source exposure: mixed (pinned image listing; CrashLogger PDB name; CrashLogger PDB names).
// Code origin: declarations written from the pinned image listing following reconstruction/unmapped/support/Unit650300.h.
// Labels: v2
// BipedAnim: CRASHLOGGER_PDB(59818@2026.10.24)
// SmartPtr6501b0, ArrayAllocator6501b0, ArrayHeader6501b0, Unit6501b0, refCount, unk04, ptr, data, unk08, Deallocate, count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BipedAnim
{
public:
    long refCount;        // 00
    std::uint8_t  unk04[0x2774];   // 04

    ~BipedAnim();
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

struct SmartPtr6501b0
{
    BipedAnim* ptr;  // 00

    ~SmartPtr6501b0()
    {
        BipedAnim* old = ptr;
        if (old) {
            // Drop one reference.
            if (_InterlockedExchangeAdd(&old->refCount, -1) == 1) {
                delete old;
            }
        }
    }
};

struct ArrayAllocator6501b0
{
    SmartPtr6501b0* data;   // 00
    std::uint64_t   unk08;  // 08

    ~ArrayAllocator6501b0();
    void Deallocate();
};
static_assert(sizeof(ArrayAllocator6501b0) == 0x10, "ArrayAllocator6501b0 size");

struct ArrayHeader6501b0
{
    std::uint32_t count;  // 00

    ~ArrayHeader6501b0();
};

struct Unit6501b0 : ArrayAllocator6501b0, ArrayHeader6501b0
{
    ~Unit6501b0();
};
static_assert(offsetof(Unit6501b0, count) == 0x10, "Unit6501b0::count offset");
