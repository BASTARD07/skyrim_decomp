// Source exposure: binary-analysis (the matched 0x127e210 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x127e210 (unmapped/support/Obj127e210): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj138b140, Base138b140, Callable138b140, Holder138b140, Inner138b140, Payload138b140, Function138b140, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, unk00, a_other, Release138b140: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder138b140
{
public:
    using Release = void (*)(void*);

    Holder138b140() :
        data(nullptr),
        release(nullptr)
    {}

    Holder138b140(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder138b140(Holder138b140&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder138b140() { Reset(); }

    // noexcept: in the matched 0x127e210 it is declared as on the matched holder
    // assignment 0x1282540 (unmapped/support/Obj1282540.h); not separately established for this instance.
    Holder138b140& operator=(Holder138b140&& a_other) noexcept;  // declared only; a callee

    // noexcept: in the matched 0x127e210 the target's exception data has a terminate state covering the
    // release call; not separately established for this instance.
    // Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Inner138b140
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder138b140 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable138b140
{
public:
    // noexcept: in the matched 0x127e210 the target's exception data has no unwind state for the holder
    // while this runs; not separately established for this instance.
    Callable138b140(Callable138b140&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the matched 0x127e210 the target's exception data has a terminate state covering the
    // virtual move and the holder assignment; not separately established for this instance.
    Callable138b140& operator=(Callable138b140&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner138b140*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127e210 has the same form. Whether the release function accepts nullptr is not known.
                Holder138b140 moved(static_cast<Holder138b140&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder138b140&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder138b140 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable138b140) == 0x70, "Callable138b140 size");

class Payload138b140
{
public:
    // noexcept: in the matched 0x127e210 the target's exception data has no unwind state for the moved
    // callable while this runs; not separately established for this instance.
    Payload138b140(Payload138b140&& a_other) noexcept;  // declared only; a callee
    std::uint8_t unk00[2608];
};
static_assert(sizeof(Payload138b140) == 2608, "payload size");

class Base138b140
{
public:
    Base138b140(Base138b140&&) = default;

    virtual void Slot00();

    Callable138b140 callable;  // 008
    Payload138b140 payload;    // 078
    bool flag;             // AA8
};

static_assert(offsetof(Base138b140, payload) == 0x78, "Base138b140::payload offset");
static_assert(offsetof(Base138b140, flag) == 0xaa8, "Base138b140::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release138b140(void* a_object);

class Obj138b140 : public Base138b140
{
public:
    Obj138b140(Obj138b140&&) = default;

    void Slot00() override;

    static Holder138b140 Function138b140(Obj138b140&& a_source);
};
static_assert(sizeof(Obj138b140) == 0xab0, "Obj138b140 size");
