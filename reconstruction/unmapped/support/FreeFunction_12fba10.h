// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// Function12fba10, Client_12fba10, Config_12fba10, SmallFunc_12fba10, Holder_12fba10, CallableBase_12fba10, CallableMid_12fba10, Callable_12fba10, TagA_12fba10, TagB_12fba10: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

struct Client_12fba10;

struct TagA_12fba10
{};

struct TagB_12fba10
{};

template <class Tag>
struct Holder_12fba10
{
    using ReleaseFn = void (*)(void*);

    Holder_12fba10() = default;

    ~Holder_12fba10()
    {
        if (release != nullptr) {
            release(data);
        }
    }

    // noexcept: a temporary Holder_12fba10 cleanup is live at the call, later calls need exception-table entries, and the callee (0x1259990 / 0x12fa0b0) cannot throw because its own exception data terminates rather than propagating.
    Holder_12fba10& operator=(Holder_12fba10&& a_other) noexcept;  // callee: 0x1259990 / 0x12fa0b0

    void Reset()
    {
        if (release != nullptr) {
            release(data);
        }
        data = nullptr;
    }

    // noexcept: the target's exception data has a nested terminate state covering this move assignment from an empty temporary.
    void AssignEmpty(Holder_12fba10&& a_other) noexcept
    {
        ReleaseFn prevRelease = release;
        release = a_other.release;
        a_other.release = prevRelease;
        void* prevData = data;
        data = a_other.data;
        a_other.data = prevData;
        a_other.Reset();
    }

    void*     data{ nullptr };     // 00
    ReleaseFn release{ nullptr };  // 08
};
static_assert(sizeof(Holder_12fba10<TagA_12fba10>) == 0x10, "Holder_12fba10 size");

template <class Tag>
struct CallableBase_12fba10
{
    virtual ~CallableBase_12fba10();
    virtual void                Slot1_12fba10();
    virtual void                Slot2_12fba10();
    virtual Holder_12fba10<Tag> MoveInto(void* a_dst, std::uint32_t a_size);
};

template <class Tag>
struct CallableMid_12fba10 : CallableBase_12fba10<Tag>
{
    explicit CallableMid_12fba10(Client_12fba10* a_owner) : owner(a_owner) {}

    Client_12fba10* owner;  // 08
};

template <class Tag>
struct Callable_12fba10 : CallableMid_12fba10<Tag>
{
    explicit Callable_12fba10(Client_12fba10* a_owner) : CallableMid_12fba10<Tag>(a_owner) {}

    ~Callable_12fba10() override;
    void                Slot1_12fba10() override;
    void                Slot2_12fba10() override;
    Holder_12fba10<Tag> MoveInto(void* a_dst, std::uint32_t a_size) override;
};

template <class Tag>
struct SmallFunc_12fba10
{
    SmallFunc_12fba10(Client_12fba10* a_owner, void (*a_release)(void*))
    {
        Callable_12fba10<Tag>* obj = ::new (storage) Callable_12fba10<Tag>(a_owner);
        holder.data = obj;
        holder.release = a_release;
    }

    // noexcept: the target's exception data has a terminate state covering this move assignment.
    SmallFunc_12fba10& operator=(SmallFunc_12fba10&& a_other) noexcept
    {
        if (this != &a_other) {
            void* src = a_other.holder.data;
            if (src != nullptr && src == a_other.storage) {
                auto* callable = static_cast<CallableBase_12fba10<Tag>*>(src);
                holder = callable->MoveInto(storage, sizeof(storage));
                a_other.holder.AssignEmpty(Holder_12fba10<Tag>{});
            } else {
                holder = std::move(a_other.holder);
            }
        }
        return *this;
    }

    Holder_12fba10<Tag>     holder;         // 00
    alignas(16) std::uint8_t storage[0x60]; // 10
};
static_assert(sizeof(SmallFunc_12fba10<TagA_12fba10>) == 0x70, "SmallFunc_12fba10 size");

struct Client_12fba10
{
    SmallFunc_12fba10<TagB_12fba10> cb00;             // 0000
    SmallFunc_12fba10<TagA_12fba10> cb70;             // 0070
    std::uint8_t                    unkE0[0x1970];    // 00E0
    std::atomic<bool>               initialized1A50;  // 1A50
};
static_assert(offsetof(Client_12fba10, cb70) == 0x70, "Client_12fba10::cb70");
static_assert(offsetof(Client_12fba10, initialized1A50) == 0x1A50, "Client_12fba10::initialized1A50");

struct Config_12fba10
{
    std::uint8_t                    unk00[0x10];  // 00
    SmallFunc_12fba10<TagB_12fba10> cb10;         // 10
    SmallFunc_12fba10<TagA_12fba10> cb80;         // 80
    std::uint32_t                   flagsF0;      // F0
};
static_assert(offsetof(Config_12fba10, cb10) == 0x10, "Config_12fba10::cb10");
static_assert(offsetof(Config_12fba10, cb80) == 0x80, "Config_12fba10::cb80");
static_assert(offsetof(Config_12fba10, flagsF0) == 0xF0, "Config_12fba10::flagsF0");

extern std::atomic<std::uint64_t> g_atomic0_12fba10;
extern std::atomic<std::uint64_t> g_atomic1_12fba10;
extern std::atomic<std::uint64_t> g_atomic2_12fba10;
extern std::atomic<std::uint64_t> g_atomic3_12fba10;
extern std::atomic<std::uint64_t> g_atomic4_12fba10;
extern std::atomic<std::uint64_t> g_atomic5_12fba10;
extern std::atomic<std::uint64_t> g_atomic6_12fba10;
extern std::atomic<std::uint64_t> g_atomic7_12fba10;

extern std::int32_t g_logChan_12fba10;
extern const char   g_bdkCreating_12fba10[];

void         DestroyCallableA_12fba10(void* a_ptr);                                        // callee: 0x12fd0b0
void         DestroyCallableB_12fba10(void* a_ptr);                                        // callee: 0x12fd0d0
void         RegisterA_12fba10(const SmallFunc_12fba10<TagA_12fba10>& a_fn, std::uint32_t a_flags);  // callee: 0x128c390
void         RegisterB_12fba10(const SmallFunc_12fba10<TagB_12fba10>& a_fn);               // callee: 0x128e9c0
bool         CheckA_12fba10(std::int32_t a_chan, std::int32_t a_level);                    // callee: 0x128c360
bool         CheckB_12fba10();                                                             // callee: 0x128c380
std::int32_t GetLevel_12fba10(std::int32_t a_chan);                                        // callee: 0x128c340
void         LogA_12fba10(std::int32_t a_level, const char* a_msg);                        // callee: 0x12f8130
bool         CheckC_12fba10(std::int32_t a_level, std::int32_t a_chan);                    // callee: 0x128c1a0
void         LogB_12fba10(std::int32_t a_level, const char* a_msg);                        // callee: 0x12f81b0
void         FinishInit_12fba10();                                                         // callee: 0x1388ec0

std::int32_t Function12fba10(Client_12fba10* a_self, Config_12fba10* a_cfg);  // compared: 0x12fba10
