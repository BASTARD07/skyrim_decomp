// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117e160, CriticalSection117e160, Lock117e160, Locker117e160, Node117e160, List117e160, Engine117e160, Obj117e160, EnterCriticalSection, LeaveCriticalSection, Helper_11943e0, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, cs, lock, prev, next, root, unk18, childHeaps, heapLock, unkC0, engine, a_section, a_lock, a_node, a_engine: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection117e160
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection117e160) == 0x28, "CriticalSection117e160 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection117e160* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection117e160* a_section);

struct Lock117e160
{
    struct Locker117e160
    {
        // Acquires the lock's critical section on construction.
        explicit Locker117e160(Lock117e160* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        // Releases the lock's critical section on destruction.
        ~Locker117e160() { LeaveCriticalSection(&lock->cs); }

        Lock117e160* lock;
    };

    CriticalSection117e160 cs;
};
static_assert(sizeof(Lock117e160) == 0x28, "Lock117e160 size");

class Obj117e160;

struct Node117e160
{
    Obj117e160* prev;
    Obj117e160* next;
};

struct List117e160
{
    // Returns the first element in the intrusive list.
    Obj117e160* GetFirst() const { return root.next; }
    bool IsNull(const Obj117e160* a_node) const;

    Node117e160 root;
};

struct Engine117e160;

void Helper_11943e0(Engine117e160* a_engine);  // callee at 0x11943e0

class Obj117e160 : public Node117e160
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Function117e160();  // compared: 0x117e160

    std::uint8_t unk18[0x70];
    List117e160 childHeaps;
    Lock117e160 heapLock;
    std::uint8_t unkC0[0x8];
    Engine117e160* engine;
};
static_assert(offsetof(Obj117e160, childHeaps) == 0x88, "Obj117e160::childHeaps");
static_assert(offsetof(Obj117e160, heapLock) == 0x98, "Obj117e160::heapLock");
static_assert(offsetof(Obj117e160, engine) == 0xC8, "Obj117e160::engine");

// Returns true when a_node points to the list sentinel root.
inline bool List117e160::IsNull(const Obj117e160* a_node) const
{
    return a_node == static_cast<const Obj117e160*>(&root);
}
