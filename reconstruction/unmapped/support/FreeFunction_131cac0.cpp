// Source exposure: mixed (the executable's run-time type information through UniquePtr.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using Global3356368.h and UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// 0x131cac0 Function131cac0
// Adapted bodies: none.
#include "FreeFunction_131cac0.h"

#include <new>

// Allocates and constructs a Job_131cac0 instance and returns it in an owning bnet::UniquePtr.
bnet::UniquePtr<JobBase_131cac0> Function131cac0(
    const std::shared_ptr<void>& a_first,
    void* const&                 a_second,
    Derived_131cac0* const&      a_object,
    std::uint64_t                a_p5,
    std::uint64_t                a_p6)
{
    return bnet::UniquePtr<JobBase_131cac0>(
        new (Global3356368::unk(sizeof(Job_131cac0))) Job_131cac0(a_first, a_second, a_object, a_p5, a_p6),
        &Release_131cac0);
}
