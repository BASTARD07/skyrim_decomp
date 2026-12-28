// Source exposure: mixed (the executable's run-time type information through UniquePtr.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing using Global3356368.h and UniquePtr.h.
// SPDX-License-Identifier: CC0-1.0
// Global3356368, bnet::UniquePtr: from Global3356368.h and UniquePtr.h, labelled there
// JobBase_131cac0, Primary_131cac0, Secondary_131cac0, Derived_131cac0, Job_131cac0, Release_131cac0, Function131cac0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Global3356368.h"
#include "UniquePtr.h"

struct JobBase_131cac0
{
    virtual void Slot00(unsigned int);  // 00
};

struct Primary_131cac0
{
    virtual void Slot00() = 0;  // 00
};

struct Secondary_131cac0
{
    virtual void Slot00() = 0;  // 00
};

struct Derived_131cac0 : Primary_131cac0, Secondary_131cac0
{
};

struct Job_131cac0 : JobBase_131cac0
{
    Job_131cac0(
        std::shared_ptr<void> a_first,
        void*                 a_second,
        Secondary_131cac0*    a_object,
        std::uint64_t         a_p5,
        std::uint64_t         a_p6);  // callee at 0x13cadd0

    std::uint64_t unk08[0x36];  // 008
};
static_assert(sizeof(Job_131cac0) == 0x1B8, "Job_131cac0 size");

void Release_131cac0(JobBase_131cac0* a_object);  // callee at 0x131d8f0

// Allocates and constructs a Job_131cac0 instance and returns it in an owning bnet::UniquePtr.
bnet::UniquePtr<JobBase_131cac0> Function131cac0(
    const std::shared_ptr<void>& a_first,
    void* const&                 a_second,
    Derived_131cac0* const&      a_object,
    std::uint64_t                a_p5,
    std::uint64_t                a_p6);  // compared: 0x131cac0
