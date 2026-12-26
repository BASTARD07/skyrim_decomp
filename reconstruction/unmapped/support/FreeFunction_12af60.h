// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_12af60, Derived_12af60, Function12af60, id, cb: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "FreeFunction_15e4910.h"

struct Base_12af60
{
    std::uint32_t id;          // 00
    std::function<void()> cb;  // 08

    Base_12af60(std::uint32_t a_id, std::function<void()> a_cb, std::uint32_t a_flag)
        : id(a_id)
        , cb(a_cb)
    {
        Function15e4910(id, cb, a_flag, this);
    }
};
static_assert(offsetof(Base_12af60, cb) == 0x8, "Base_12af60::cb offset");

struct Derived_12af60 : Base_12af60
{
    Derived_12af60(std::uint32_t a_id, std::function<void()> a_cb, std::uint32_t a_flag)
        : Base_12af60(a_id, a_cb, a_flag)
    {}
};

std::shared_ptr<Derived_12af60> Function12af60(const std::uint32_t& a_id, const std::function<void()>& a_cb, const std::uint32_t& a_flag);
