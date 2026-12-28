// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Labels: v2
// Function11d3920, RWLock_11d3920, WriteLockGuard_11d3920, Request_11d3920, RequestPtr_11d3920, Solution_11d3920, SolutionPtr_11d3920, MessageQueue_11d3920, QueuePtr_11d3920, Handler_11d3920, Listener_11d3920, ListenerArray_11d3920, PathManager_11d3920, Base00_11d3920, SubBase18_11d3920, NotifyListeners, Outer_11d3920, AllocMem_11d3920, GetPathManager_11d3920: GUESS(low); inferred from the pinned image listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void* AllocMem_11d3920(std::size_t a_size);  // external: 0x10b9f0

struct RWLock_11d3920
{
    std::uint64_t unk00;  // 00

    void LockForWrite();    // external: 0xce32d0
    void UnlockForWrite();  // external: 0xce3520
};

struct WriteLockGuard_11d3920
{
    RWLock_11d3920* lock00;  // 00

    explicit WriteLockGuard_11d3920(RWLock_11d3920* a_lock) : lock00(a_lock)
    {
        lock00->LockForWrite();
    }

    // noexcept: target unwind table has __std_terminate handler at state 2
    ~WriteLockGuard_11d3920() noexcept
    {
        if (lock00 != nullptr) {
            lock00->UnlockForWrite();
        }
    }
};
static_assert(sizeof(WriteLockGuard_11d3920) == 0x08, "WriteLockGuard_11d3920 size");

struct Request_11d3920
{
    virtual ~Request_11d3920();

    // volatile: reference count modified via interlocked intrinsics
    volatile long refCount08;  // 08
    std::uint64_t unk10[24];   // 10
    std::uint32_t flagsD0;     // D0

    bool IsValid();  // external: 0x11cc0a0

    bool HasFlag8() const { return ((flagsD0 >> 8) & 1) != 0; }
    bool HasFlag9() const { return ((flagsD0 >> 9) & 1) != 0; }
};

struct RequestPtr_11d3920
{
    Request_11d3920* ptr00;  // 00

    RequestPtr_11d3920& operator=(const RequestPtr_11d3920& a_other)
    {
        Request_11d3920* const next = a_other.ptr00;
        Request_11d3920* const prev = ptr00;
        if (next != prev) {
            if (next != nullptr) {
                // Increment request reference count atomically across threads.
                _InterlockedIncrement(&next->refCount08);
            }
            ptr00 = next;
            if (prev != nullptr) {
                // Decrement previous request reference count atomically across threads.
                if (_InterlockedDecrement(&prev->refCount08) == 0) {
                    delete prev;
                }
            }
        }
        return *this;
    }
};
static_assert(sizeof(RequestPtr_11d3920) == 0x08, "RequestPtr_11d3920 size");

struct Solution_11d3920
{
    // volatile: reference count modified via interlocked intrinsics
    volatile long refCount00;  // 00
    std::uint64_t unk08[21];   // 08

    ~Solution_11d3920();  // external: 0x11d7300
};
static_assert(sizeof(Solution_11d3920) == 0xB0, "Solution_11d3920 size");

struct SolutionPtr_11d3920
{
    Solution_11d3920* ptr00;  // 00

    SolutionPtr_11d3920& operator=(Solution_11d3920* a_ptr)
    {
        if (ptr00 != a_ptr) {
            if (a_ptr != nullptr) {
                // Increment solution reference count atomically across threads.
                _InterlockedIncrement(&a_ptr->refCount00);
            }
            Solution_11d3920* const prev = ptr00;
            ptr00 = a_ptr;
            if (prev != nullptr) {
                // Decrement previous solution reference count atomically across threads.
                if (_InterlockedDecrement(&prev->refCount00) == 0) {
                    delete prev;
                }
            }
        }
        return *this;
    }
};
static_assert(sizeof(SolutionPtr_11d3920) == 0x08, "SolutionPtr_11d3920 size");

struct MessageQueue_11d3920
{
    std::uint64_t unk00[6];  // 00

    static void* operator new(std::size_t a_size)
    {
        return AllocMem_11d3920(a_size);
    }

    MessageQueue_11d3920();  // external: 0x11d5690
};
static_assert(sizeof(MessageQueue_11d3920) == 0x30, "MessageQueue_11d3920 size");

struct QueuePtr_11d3920
{
    MessageQueue_11d3920* ptr00;  // 00

    void Assign(MessageQueue_11d3920* a_queue);  // external: 0x11d5920
};
static_assert(sizeof(QueuePtr_11d3920) == 0x08, "QueuePtr_11d3920 size");

struct Handler_11d3920
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02(RequestPtr_11d3920* a_req);
};

struct Listener_11d3920
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void OnRequest(RequestPtr_11d3920* a_req);
};

struct PathManager_11d3920
{
    std::uint64_t unk00;  // 00

    bool Submit(RequestPtr_11d3920* a_req, QueuePtr_11d3920* a_queue, bool a_flag);  // external: 0x11f30e0
};

PathManager_11d3920* GetPathManager_11d3920();  // external: 0x4d45c0

struct Base00_11d3920
{
    virtual void  Slot00();
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Base00_11d3920) == 0x18, "Base00_11d3920 size");

struct ListenerArray_11d3920
{
    Listener_11d3920** data00;   // 00
    std::uint64_t      unk08;    // 08
    std::uint32_t      count10;  // 10
};

struct SubBase18_11d3920
{
    virtual void          Slot00();
    std::uint64_t         unk08;        // 08
    ListenerArray_11d3920 listeners10;  // 10
    std::uint64_t         unk28;        // 28
    std::uint32_t         state30;      // 30
    RequestPtr_11d3920    req38;        // 38
    SolutionPtr_11d3920   sol40;        // 40
    QueuePtr_11d3920      queue48;      // 48
    RWLock_11d3920        lock50;       // 50
    std::uint64_t         unk58;        // 58
    Handler_11d3920*      handler60;    // 60

    void NotifyListeners()
    {
        if (listeners10.count10 > 0) {
            std::uint32_t i = 0;
            do {
                Listener_11d3920** const data = listeners10.data00;
                data[i]->OnRequest(&req38);
                ++i;
            } while (i < listeners10.count10);
        }
    }
};

struct Outer_11d3920 : Base00_11d3920, SubBase18_11d3920
{
    void Cancel(bool a_flag);  // external: 0x11d4e50
    void OnFail(bool a_flag);  // external: 0x11d50c0
};

bool Function11d3920(SubBase18_11d3920* a_self, RequestPtr_11d3920* a_req);
