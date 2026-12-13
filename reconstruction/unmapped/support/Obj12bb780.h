// Source exposure: binary-analysis (the matched 0x127fb90 was reconstructed from the pinned image listing; for this instance only automated local comparisons with the pinned build, no listing read).
// Code origin: generated from the matched 0x127fb90 (unmapped/support/Obj127fb90): a tool copied its source with placeholder names and set payload size, flag offset and object size from operand differences it found in an automated local shape comparison with the pinned build.
// SPDX-License-Identifier: CC0-1.0
// Obj12bb780, Base12bb780, Callable12bb780, Holder12bb780, Inner12bb780, Payload12bb780, Function12bb780, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, unk00, a_other: GUESS(low) STANDIN; original owner is unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12bb780
{
public:
    using Release = void (*)(void*);

    Holder12bb780() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12bb780(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12bb780(Holder12bb780&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12bb780() { Reset(); }

    // noexcept: in the matched 0x127fb90 it is declared as on the matched holder
    // assignment 0x1282540 (unmapped/support/Obj1282540.h); not separately established for this instance.
    Holder12bb780& operator=(Holder12bb780&& a_other) noexcept;  // declared only; a callee

    // noexcept: in the matched 0x127fb90 the target's exception data has a terminate state covering the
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
class Inner12bb780
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12bb780 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12bb780
{
public:
    // noexcept: in the matched 0x127fb90 the target's exception data has no unwind state for the holder
    // while this runs; not separately established for this instance.
    Callable12bb780(Callable12bb780&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the matched 0x127fb90 the target's exception data has a terminate state covering the
    // virtual move and the holder assignment; not separately established for this instance.
    Callable12bb780& operator=(Callable12bb780&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12bb780*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x127fb90 has the same form. Whether the release function accepts nullptr is not known.
                Holder12bb780 moved(static_cast<Holder12bb780&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12bb780&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12bb780 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12bb780) == 0x70, "Callable12bb780 size");

class Payload12bb780
{
public:
    // noexcept: in the matched 0x127fb90 the target's exception data has no unwind state for the moved
    // callable while this runs; not separately established for this instance.
    Payload12bb780(Payload12bb780&& a_other) noexcept;  // declared only; a callee
    std::uint8_t unk00[1096];
};
static_assert(sizeof(Payload12bb780) == 1096, "payload size");

class Base12bb780
{
public:
    Base12bb780(Base12bb780&&) = default;

    virtual void Slot00();

    Callable12bb780 callable;  // 008
    Payload12bb780 payload;    // 078
    bool flag;             // 4C0
};

static_assert(offsetof(Base12bb780, payload) == 0x78, "Base12bb780::payload offset");
static_assert(offsetof(Base12bb780, flag) == 0x4c0, "Base12bb780::flag offset");

class Obj12bb780 : public Base12bb780
{
public:
    Obj12bb780(Obj12bb780&&) = default;

    void Slot00() override;

    Obj12bb780* Function12bb780();
};
static_assert(sizeof(Obj12bb780) == 0x4c8, "Obj12bb780 size");
