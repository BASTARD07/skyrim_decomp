// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SharedRef15e1fb0, ReleaseRef15e1fb0, g_first14369ae30, g_second14369ae20, Function15e1fb0, a_block, a_other, ptr, rep, Swap, Reset, SharedRef15e1fb0::operator=: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <utility>
#include <memory>

extern "C" void ReleaseRef15e1fb0(void* a_control);  // 0x10bd30

struct SharedRef15e1fb0
{
    // Constructs an empty shared reference.
    SharedRef15e1fb0() : ptr(nullptr), rep(nullptr) {}

    // Adopt the initial reference to an object constructed inside its control block.
    template <class T>
    explicit SharedRef15e1fb0(std::_Ref_count_obj<T>* a_block) : ptr(a_block->_Getptr()), rep(a_block) {}

    // Transfer the reference and leave the source empty.
    SharedRef15e1fb0(SharedRef15e1fb0&& a_other) : SharedRef15e1fb0()
    {
        Swap(a_other);
    }

    // Take the incoming reference and release the previous one.
    SharedRef15e1fb0& operator=(SharedRef15e1fb0&& a_other)
    {
        SharedRef15e1fb0(std::move(a_other)).Swap(*this);
        return *this;
    }

    // Releases the control block if non-null.
    ~SharedRef15e1fb0()
    {
        if (rep) {
            ReleaseRef15e1fb0(rep);
        }
    }

    // Swaps ownership with another shared reference.
    void Swap(SharedRef15e1fb0& a_other)
    {
        std::swap(ptr, a_other.ptr);
        std::swap(rep, a_other.rep);
    }

    // Releases the held control block after clearing both pointers.
    void Reset()
    {
        SharedRef15e1fb0().Swap(*this);
    }

    void* ptr;  // 00
    void* rep;  // 08
};

static_assert(sizeof(SharedRef15e1fb0) == 0x10, "SharedRef15e1fb0 size");

extern SharedRef15e1fb0 g_first14369ae30;
extern SharedRef15e1fb0 g_second14369ae20;

void Function15e1fb0();  // compared: 0x15e1fb0
