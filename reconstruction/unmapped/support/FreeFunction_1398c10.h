// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Context_1398c10, Client_1398c10, Payload_1398c10, Target_1398c10, Factory_1398c10, OwnerInner_1398c10, Handle_1398c10, Result_1398c10, Item_1398c10, Lock_1398c10, LockGuard_1398c10, Queue_1398c10, CallbackQueues_1398c10, Owner_1398c10, GetContext_12fc5f0, MakeResult_1418040, GetClientQueues_1398c10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

struct Payload_1398c10
{
    std::uint64_t unk00;  // 00
};

struct Client_1398c10
{
    std::uint8_t    unk0000[0xCCF0];  // 0000
    Payload_1398c10 payloadCCF0;      // CCF0
};
static_assert(offsetof(Client_1398c10, payloadCCF0) == 0xCCF0, "Client_1398c10::payloadCCF0 offset");

struct Context_1398c10
{
    std::uint8_t    unk0000[0x1A70];  // 0000
    Client_1398c10* client1A70;       // 1A70
};
static_assert(offsetof(Context_1398c10, client1A70) == 0x1A70, "Context_1398c10::client1A70 offset");

struct Target_1398c10
{
    std::uint64_t unk00;  // 00
};

struct Factory_1398c10
{
    std::uint64_t unk00;  // 00
};

struct OwnerInner_1398c10 : std::enable_shared_from_this<OwnerInner_1398c10>
{
    virtual ~OwnerInner_1398c10();  // 00
};

template <>
std::shared_ptr<OwnerInner_1398c10> std::enable_shared_from_this<OwnerInner_1398c10>::shared_from_this();  // callee: 0x139cb90

struct Handle_1398c10
{
    using ReleaseFn = void (*)(void*);

    Handle_1398c10(Handle_1398c10&& a_other) :
        data00(a_other.data00),
        release08(a_other.release08)
    {
        a_other.data00 = nullptr;
        a_other.release08 = nullptr;
    }

    ~Handle_1398c10()
    {
        if (release08) {
            release08(data00);
        }
        data00 = nullptr;
    }

    void*     data00;     // 00
    ReleaseFn release08;  // 08
};
static_assert(sizeof(Handle_1398c10) == 0x10, "Handle_1398c10 size");

struct Result_1398c10
{
    Result_1398c10(Result_1398c10&&) = default;
    ~Result_1398c10();  // callee: 0x13912f0

    std::uint64_t GetHandle() const;  // callee: 0x1418010

    Handle_1398c10 handle00;  // 00
    std::uint32_t  status10;  // 10
};
static_assert(offsetof(Result_1398c10, status10) == 0x10, "Result_1398c10::status10 offset");

struct Item_1398c10
{
    Item_1398c10(
        std::shared_ptr<Target_1398c10> a_target,
        std::uint64_t                   a_handle,
        const std::uint64_t&            a_id,
        Factory_1398c10*                a_factory);  // callee: 0x1390590

    Item_1398c10(Item_1398c10&&) = default;
    ~Item_1398c10() = default;

    std::uint64_t  unk00;     // 00
    std::uint64_t  unk08;     // 08
    Handle_1398c10 handle10;  // 10
};
static_assert(sizeof(Item_1398c10) == 0x20, "Item_1398c10 size");

struct Lock_1398c10
{
    void Acquire();  // callee: 0x13821f0
    void Release();  // callee: 0x1382250

    void* srw00;  // 00
};
static_assert(sizeof(Lock_1398c10) == 0x08, "Lock_1398c10 size");

struct LockGuard_1398c10
{
    explicit LockGuard_1398c10(Lock_1398c10* a_lock) :
        lock00(a_lock)
    {
        if (lock00) {
            lock00->Acquire();
        }
    }

    ~LockGuard_1398c10()
    {
        if (lock00) {
            lock00->Release();
        }
    }

    Lock_1398c10* lock00;  // 00
};

struct Queue_1398c10
{
    void PushBack(Item_1398c10&& a_item);  // callee: 0x139c330

    std::uint64_t unk00;  // 00
};

struct CallbackQueues_1398c10
{
    explicit CallbackQueues_1398c10(Payload_1398c10* a_queues) :
        queues00(a_queues)
    {}

    CallbackQueues_1398c10(const CallbackQueues_1398c10& a_other) :
        queues00(a_other.queues00)
    {}

    Payload_1398c10* queues00;  // 00
};

Context_1398c10* GetContext_12fc5f0();  // callee: 0x12fc5f0
Result_1398c10   MakeResult_1418040(
    std::shared_ptr<OwnerInner_1398c10> a_owner,
    CallbackQueues_1398c10              a_queues);  // callee: 0x1418040

inline CallbackQueues_1398c10 GetClientQueues_1398c10()
{
    return CallbackQueues_1398c10(&GetContext_12fc5f0()->client1A70->payloadCCF0);
}

struct Owner_1398c10
{
    void Enqueue(Item_1398c10 a_item)
    {
        LockGuard_1398c10 guard(&lock1358);
        queue1360.PushBack(std::move(a_item));
    }

    Result_1398c10 Function1398c10(
        std::shared_ptr<Target_1398c10> a_target,
        const std::uint64_t&            a_id,
        Factory_1398c10*                a_factory);  // compared: 0x1398c10

    OwnerInner_1398c10* inner00;        // 0000
    std::uint8_t        unk0008[0x1350]; // 0008
    Lock_1398c10        lock1358;       // 1358
    Queue_1398c10       queue1360;      // 1360
};
static_assert(offsetof(Owner_1398c10, lock1358) == 0x1358, "Owner_1398c10::lock1358 offset");
static_assert(offsetof(Owner_1398c10, queue1360) == 0x1360, "Owner_1398c10::queue1360 offset");
