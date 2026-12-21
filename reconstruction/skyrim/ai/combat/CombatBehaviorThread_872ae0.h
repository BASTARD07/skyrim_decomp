// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (declarations derived from powerof3/CommonLibSSE)
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatBehaviorThread, CombatBehaviorThread::CombatBehaviorThread: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// CombatBehaviorThread::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorController, CombatBehaviorStack, ThreadData128, SmallArrayFunctor, SmallArrayBase, SmallArrayHeap, SmallArray, CombatBehaviorThread::stack, CombatBehaviorThread::unk10, CombatBehaviorThread::unk120, CombatBehaviorThread::unk124, CombatBehaviorThread::unk128, CombatBehaviorThread::unk138, CombatBehaviorThread::unk140, CombatBehaviorThread::unk148, CombatBehaviorThread::state, CombatBehaviorThread::flags, CombatBehaviorThread::threadID, CombatBehaviorThread::controller, CombatBehaviorThread::parent, CombatBehaviorThread::children: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CombatBehaviorController
{
public:
    std::uint32_t NextThreadID()
    {
        const std::uint32_t id = nextThreadID;
        nextThreadID = id + 1;
        return id;
    }

    std::uint8_t unk00[0x70];    // 00
    std::uint32_t nextThreadID;  // 70
};
static_assert(offsetof(CombatBehaviorController, nextThreadID) == 0x70, "CombatBehaviorController::nextThreadID offset");

struct CombatBehaviorStack
{
    CombatBehaviorStack()
        : unk00(nullptr)
        , unk08(nullptr)
    {
    }
    ~CombatBehaviorStack();

    void* unk00;  // 00
    void* unk08;  // 08
};
static_assert(sizeof(CombatBehaviorStack) == 0x10, "CombatBehaviorStack size");

struct SmallArrayFunctor
{
    virtual bool Grow(std::uint32_t a_newCapacity, std::uint32_t a_elemSize);
    virtual bool Resize(std::uint32_t a_newCapacity, std::uint32_t a_oldCapacity, std::uint32_t a_copyCount, std::uint32_t a_elemSize, std::uint32_t a_arg5);
    virtual void Release();
    virtual ~SmallArrayFunctor() {}

    explicit SmallArrayFunctor(void* a_storage)
        : storage(a_storage)
    {
    }

    void* storage;  // 08
};
static_assert(sizeof(SmallArrayFunctor) == 0x10, "SmallArrayFunctor size");

struct SmallArrayBase
{
    SmallArrayBase();
    ~SmallArrayBase();
    std::uint32_t ReserveSlot(SmallArrayFunctor&& a_functor, std::uint32_t a_capacity, std::uint32_t a_elemSize);

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(SmallArrayBase) == 0x08, "SmallArrayBase size");

template <std::size_t LocalBytes>
struct SmallArrayHeap
{
    SmallArrayHeap()
        : capacityAndLocal(0x80000000u)
    {
    }

    std::uint32_t Capacity() const { return capacityAndLocal & ~0x80000000u; }
    void* RawData()
    {
        return (static_cast<std::int32_t>(capacityAndLocal) < 0)
            ? static_cast<void*>(data.local)
            : data.heap;
    }

    std::uint32_t capacityAndLocal;  // 00
    std::uint32_t unk04;             // 04
    union
    {
        void* heap;
        std::uint8_t local[LocalBytes];
    } data;  // 08
};

template <class T, std::size_t LocalBytes>
struct SmallArray : public SmallArrayHeap<LocalBytes>, public SmallArrayBase
{
    SmallArray()
        : SmallArrayHeap<LocalBytes>()
        , SmallArrayBase()
    {
    }
    ~SmallArray();

    void PushBack(const T& a_value)
    {
        const std::uint32_t index = this->ReserveSlot(SmallArrayFunctor(this), this->Capacity(), sizeof(T));
        if (index != ~0u) {
            static_cast<T*>(this->RawData())[index] = a_value;
        }
    }
};
static_assert(sizeof(SmallArray<void*, 0x100>) == 0x110, "SmallArray<void*, 0x100> size");
static_assert(sizeof(SmallArray<void*, 0x20>) == 0x30, "SmallArray<void*, 0x20> size");

struct ThreadData128
{
    ThreadData128()
        : unk00(0)
        , unk08(0)
    {
    }

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(ThreadData128) == 0x10, "ThreadData128 size");

class CombatBehaviorThread
{
public:
    CombatBehaviorThread(CombatBehaviorController* a_controller, CombatBehaviorThread* a_parent);  // compared: 0x872ae0

    CombatBehaviorStack stack;                        // 000
    SmallArray<void*, 0x100> unk10;                   // 010
    std::uint32_t unk120;                             // 120
    std::uint32_t unk124;                             // 124
    ThreadData128 unk128;                             // 128
    void* unk138;                                     // 138
    void* unk140;                                     // 140
    std::uint32_t unk148;                             // 148
    std::uint32_t state;                              // 14C
    std::uint32_t flags;                              // 150
    std::uint32_t threadID;                           // 154
    CombatBehaviorController* controller;             // 158
    CombatBehaviorThread* parent;                     // 160
    SmallArray<CombatBehaviorThread*, 0x20> children; // 168
};
static_assert(offsetof(CombatBehaviorThread, unk10) == 0x010, "CombatBehaviorThread::unk10 offset");
static_assert(offsetof(CombatBehaviorThread, unk120) == 0x120, "CombatBehaviorThread::unk120 offset");
static_assert(offsetof(CombatBehaviorThread, unk128) == 0x128, "CombatBehaviorThread::unk128 offset");
static_assert(offsetof(CombatBehaviorThread, state) == 0x14C, "CombatBehaviorThread::state offset");
static_assert(offsetof(CombatBehaviorThread, threadID) == 0x154, "CombatBehaviorThread::threadID offset");
static_assert(offsetof(CombatBehaviorThread, controller) == 0x158, "CombatBehaviorThread::controller offset");
static_assert(offsetof(CombatBehaviorThread, parent) == 0x160, "CombatBehaviorThread::parent offset");
static_assert(offsetof(CombatBehaviorThread, children) == 0x168, "CombatBehaviorThread::children offset");
static_assert(sizeof(CombatBehaviorThread) == 0x198, "CombatBehaviorThread size");
