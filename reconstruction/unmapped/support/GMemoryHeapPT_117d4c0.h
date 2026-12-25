// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CriticalSection117d4c0, HeapStats117d4c0, HeapLock117d4c0, HeapEngine1193f30, GMemoryHeapPT_117d4c0, HeapNode117d4c0, GMemoryHeap117d4c0, HeapList117d4c0: GUESS(low) STANDIN
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, unk00, a_section, unk08, unk10, unk18, section, Function1193f30, Function1194080, Function1193f40, a_stats, prev, next, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, First, root, IsNull, a_heap, kUserDebug, GetStats, unk20, flags, unk3C, children, lock, unkC0, engine, guard, stats, heap: GUESS(low)
// EnterCriticalSection, LeaveCriticalSection: GUESS(high); the Windows functions that the image imports
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection117d4c0
{
    void* debugInfo;          // 00
    long lockCount;           // 08
    long recursionCount;      // 0C
    void* owningThread;       // 10
    void* lockSemaphore;      // 18
    std::uint64_t spinCount;  // 20
};

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection117d4c0* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection117d4c0* a_section);

struct HeapStats117d4c0
{
    std::size_t unk00;  // 00
    std::size_t unk08;  // 08
    std::size_t unk10;  // 10
    std::size_t unk18;  // 18
};

class HeapLock117d4c0
{
public:
    explicit HeapLock117d4c0(CriticalSection117d4c0* a_section) :
        section(a_section)
    {
        EnterCriticalSection(section);
    }
    ~HeapLock117d4c0() { LeaveCriticalSection(section); }

    CriticalSection117d4c0* section;  // 00
};

// noexcept: a guess; the caller releases its lock without an exception frame, so nothing it calls throws
class HeapEngine1193f30
{
public:
    void Function1193f30() noexcept;
    void Function1194080() noexcept;
    void Function1193f40(HeapStats117d4c0* a_stats) noexcept;
};

class GMemoryHeapPT_117d4c0;

struct HeapNode117d4c0
{
    GMemoryHeapPT_117d4c0* prev;  // 00
    GMemoryHeapPT_117d4c0* next;  // 08
};

class GMemoryHeap117d4c0
{
public:
    virtual ~GMemoryHeap117d4c0();   // 00
    virtual void Unk_01();           // 01
    virtual void Unk_02();           // 02
    virtual void Unk_03();           // 03
    virtual void Unk_04();           // 04
    virtual void Unk_05();           // 05
    virtual void Unk_06();           // 06
    virtual void Unk_07();           // 07
    virtual void Unk_08();           // 08
    virtual void Unk_09();           // 09
    virtual void Unk_0A();           // 0A
    virtual void Unk_0B();           // 0B
    virtual void Unk_0C();           // 0C
    virtual void Unk_0D();           // 0D
    virtual void Unk_0E();           // 0E
    virtual void Unk_0F();           // 0F
    virtual void Unk_10();           // 10
    virtual void Unk_11();           // 11
    virtual void Unk_12();           // 12
    virtual void Unk_13();           // 13
    virtual void Unk_14();           // 14
    virtual void Unk_15() noexcept;  // 15
};

class HeapList117d4c0
{
public:
    GMemoryHeapPT_117d4c0* First() const { return root.next; }
    bool IsNull(const GMemoryHeapPT_117d4c0* a_heap) const;

    HeapNode117d4c0 root;  // 00
};

class GMemoryHeapPT_117d4c0 : public GMemoryHeap117d4c0, public HeapNode117d4c0
{
public:
    static const std::uint32_t kUserDebug = 0x1000;

    bool GetStats();

    std::size_t unk18;            // 18
    std::uint8_t unk20[0x18];     // 20
    std::uint32_t flags;          // 38
    std::uint8_t unk3C[0x4C];     // 3C
    HeapList117d4c0 children;     // 88
    CriticalSection117d4c0 lock;  // 98
    std::uint64_t unkC0;          // C0
    HeapEngine1193f30* engine;    // C8
};

// guess: the list ends with its own first link.
inline bool HeapList117d4c0::IsNull(const GMemoryHeapPT_117d4c0* a_heap) const
{
    return a_heap == static_cast<const GMemoryHeapPT_117d4c0*>(&root);
}
