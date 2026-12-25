// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function117dec0, CriticalSection117dec0, Lock117dec0, Locker117dec0, Node117dec0, List117dec0, Engine117dec0, Obj117dec0, EnterCriticalSection, LeaveCriticalSection, Helper_1191110, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, cs, lock, prev, next, root, unk00, unk28, unk30, unk38, unk18, childHeaps, heapLock, unkC0, engine, a_section, a_lock, a_node, a_unk38, a_unk28: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct CriticalSection117dec0
{
    void* debugInfo;
    std::int32_t lockCount;
    std::int32_t recursionCount;
    void* owningThread;
    void* lockSemaphore;
    std::uint64_t spinCount;
};
static_assert(sizeof(CriticalSection117dec0) == 0x28, "CriticalSection117dec0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection117dec0* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection117dec0* a_section);

struct Lock117dec0
{
    struct Locker117dec0
    {
        // Acquires the lock's critical section on construction.
        explicit Locker117dec0(Lock117dec0* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        // Releases the lock's critical section on destruction.
        ~Locker117dec0() { LeaveCriticalSection(&lock->cs); }

        Lock117dec0* lock;
    };

    CriticalSection117dec0 cs;
};
static_assert(sizeof(Lock117dec0) == 0x28, "Lock117dec0 size");

class Obj117dec0;

struct Node117dec0
{
    Obj117dec0* prev;
    Obj117dec0* next;
};

struct List117dec0
{
    // Returns the first element in the intrusive list.
    Obj117dec0* GetFirst() const { return root.next; }
    bool IsNull(const Obj117dec0* a_node) const;

    Node117dec0 root;
};

struct Engine117dec0
{
    std::uint8_t unk00[0x28];
    void* unk28;
    std::uint8_t unk30[0x8];
    std::uint8_t unk38;
};
static_assert(offsetof(Engine117dec0, unk28) == 0x28, "Engine117dec0::unk28");
static_assert(offsetof(Engine117dec0, unk38) == 0x38, "Engine117dec0::unk38");

void Helper_1191110(void* a_unk38, void* a_unk28);  // callee at 0x1191110

class Obj117dec0 : public Node117dec0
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
    virtual void Slot31();
    virtual void Slot32();
    virtual void Function117dec0();  // compared: 0x117dec0

    std::uint8_t unk18[0x70];
    List117dec0 childHeaps;
    Lock117dec0 heapLock;
    std::uint8_t unkC0[0x8];
    Engine117dec0* engine;
};
static_assert(offsetof(Obj117dec0, childHeaps) == 0x88, "Obj117dec0::childHeaps");
static_assert(offsetof(Obj117dec0, heapLock) == 0x98, "Obj117dec0::heapLock");
static_assert(offsetof(Obj117dec0, engine) == 0xC8, "Obj117dec0::engine");

// Returns true when a_node points to the list sentinel root.
inline bool List117dec0::IsNull(const Obj117dec0* a_node) const
{
    return a_node == static_cast<const Obj117dec0*>(&root);
}
