// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13074d0, Allocator_13074d0, InstanceCounted_13074d0, Mutex_13074d0, LockGuard_13074d0, HolderA_13074d0, HolderB_13074d0, HolderC_13074d0, SubObj_13074d0, Queue_13074d0, Derived_13074d0, RefCountBase_13074d0, RefCountObj_13074d0, CompressedStorage_13074d0, g_liveCount_13074d0, g_alloc_13074d0, ConstructSession_13074d0, ReleaseSession_13074d0, GetTime_13074d0, Deallocate_13074d0: GUESS(low)
#pragma once

#include <atomic>
#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>
#include <vector>

extern std::atomic<std::int64_t> g_liveCount_13074d0;  // external: 0x33514b0
extern void* (*g_alloc_13074d0)(std::uint32_t);  // external: 0x3356368

void* ConstructSession_13074d0(void* a_memory, void* a_owner);  // callee at 0x1390650
void ReleaseSession_13074d0(void* a_session);  // external: 0x13077e0
extern "C" std::uint64_t GetTime_13074d0();  // callee at 0x15a6ede
void Deallocate_13074d0(void* a_ptr);

template <class T>
struct Allocator_13074d0
{
    using value_type = T;

    Allocator_13074d0() = default;

    template <class U>
    Allocator_13074d0(const Allocator_13074d0<U>&)
    {}

    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_alloc_13074d0(static_cast<std::uint32_t>(a_count * sizeof(T))));
    }

    void deallocate(T* a_ptr, std::size_t)
    {
        Deallocate_13074d0(a_ptr);
    }
};

struct InstanceCounted_13074d0
{
    InstanceCounted_13074d0()
    {
        g_liveCount_13074d0.fetch_add(1);
    }

    virtual ~InstanceCounted_13074d0();  // callee at 0x1307e30
};

struct Mutex_13074d0
{
    Mutex_13074d0();  // callee at 0x13821d0

    void Lock();  // callee at 0x13821f0
    void Unlock();  // callee at 0x1382250

    void* handle00;
};

struct LockGuard_13074d0
{
    explicit LockGuard_13074d0(Mutex_13074d0* a_mutex) : mutex00(a_mutex)
    {
        if (mutex00) {
            mutex00->Lock();
        }
    }

    ~LockGuard_13074d0()
    {
        if (mutex00) {
            mutex00->Unlock();
        }
    }

    Mutex_13074d0* mutex00;
};

struct HolderA_13074d0
{
    using ReleaseFn = void (*)(void*);

    HolderA_13074d0() : data00(nullptr), release08(nullptr) {}
    ~HolderA_13074d0();  // callee at 0x1307e90

    void* data00;
    ReleaseFn release08;
};

struct HolderB_13074d0
{
    using ReleaseFn = void (*)(void*);

    HolderB_13074d0() : data00(nullptr), release08(nullptr) {}
    ~HolderB_13074d0();  // callee at 0x1307e50

    void* data00;
    ReleaseFn release08;
};

struct HolderC_13074d0
{
    using ReleaseFn = void (*)(void*);

    HolderC_13074d0() : data00(nullptr), release08(nullptr) {}
    HolderC_13074d0(void* a_data, ReleaseFn a_release) : data00(a_data), release08(a_release) {}

    ~HolderC_13074d0()
    {
        Reset();
    }

    void Reset()
    {
        if (release08) {
            release08(data00);
        }
        data00 = nullptr;
    }

    // noexcept: target exception data has a terminate state covering these calls.
    HolderC_13074d0& operator=(HolderC_13074d0&& a_rhs) noexcept
    {
        std::swap(release08, a_rhs.release08);
        std::swap(data00, a_rhs.data00);
        a_rhs.Reset();
        return *this;
    }

    void* data00;
    ReleaseFn release08;
};

struct SubObj_13074d0
{
    SubObj_13074d0();  // callee at 0x1386700
    ~SubObj_13074d0();  // callee at 0x13080a0

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
};

struct Queue_13074d0
{
    Queue_13074d0() : buffer00(), field18(0), flag20(false)
    {
        buffer00.clear();
    }

    std::vector<std::uint8_t, Allocator_13074d0<std::uint8_t>> buffer00;
    std::uint64_t field18;
    bool flag20;
    std::uint64_t field28;
    std::uint64_t field30;
    std::uint64_t field38;
    std::uint64_t field40;
};

struct Derived_13074d0 : public InstanceCounted_13074d0, public std::enable_shared_from_this<Derived_13074d0>
{
    Derived_13074d0()
        : mutex18()
        , holder20()
        , holder30()
        , sub40()
        , queue60()
        , timestampA8(0)
        , flagB0(false)
        , sessionB8()
    {
        void* mem = g_alloc_13074d0(0x13E8);
        void* session = ConstructSession_13074d0(mem, this);
        sessionB8 = HolderC_13074d0(session, &ReleaseSession_13074d0);
        LockGuard_13074d0 guard(&mutex18);
        timestampA8 = GetTime_13074d0();
    }

    ~Derived_13074d0() override;

    Mutex_13074d0 mutex18;
    HolderA_13074d0 holder20;
    HolderB_13074d0 holder30;
    SubObj_13074d0 sub40;
    Queue_13074d0 queue60;
    std::uint64_t timestampA8;
    bool flagB0;
    HolderC_13074d0 sessionB8;
};

static_assert(sizeof(Derived_13074d0) == 0xC8, "Derived_13074d0 size");

struct RefCountBase_13074d0
{
    RefCountBase_13074d0() : uses08(1), weaks0C(1) {}
    virtual ~RefCountBase_13074d0() = default;

    std::uint32_t uses08;
    std::uint32_t weaks0C;
};

struct RefCountObj_13074d0;

struct CompressedStorage_13074d0 : private Allocator_13074d0<RefCountObj_13074d0>
{
    template <class Other1>
    explicit CompressedStorage_13074d0(Other1&& a_alloc)
        : Allocator_13074d0<RefCountObj_13074d0>(std::forward<Other1>(a_alloc))
        , storage00{}
    {
    }

    std::aligned_storage_t<sizeof(Derived_13074d0), alignof(Derived_13074d0)> storage00;
};

struct RefCountObj_13074d0 : public RefCountBase_13074d0
{
    explicit RefCountObj_13074d0(const Allocator_13074d0<Derived_13074d0>& a_alloc)
        : RefCountBase_13074d0()
        , pair10(a_alloc)
    {
    }
    ~RefCountObj_13074d0() override;

    CompressedStorage_13074d0 pair10;
};

RefCountObj_13074d0* Function13074d0(
    RefCountObj_13074d0* a_self,
    const Allocator_13074d0<Derived_13074d0>& a_alloc);  // compared: 0x13074d0
