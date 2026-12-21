// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5ae190 (unmapped/support/Owner5ae190_5ae190): source copied, names replaced by placeholders.
// Owner133bd30, Callable133bd30, NetResult133bd30: GUESS(low)
// std::_Func_impl_no_alloc slot 04: OBSERVED; the standard header's own _Delete_this, instantiated over a callable that holds one std::function.
// Impl, unk40: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <functional>

// Placeholder for the result code of the stored callback.
enum class NetResult133bd30 : std::int32_t
{
    kNone = 0
};

// Callable that owns a std::function of its own, followed by one more word; only what the compared function touches is declared.
struct Callable133bd30
{
    std::function<void()> inner;
    void* unk40;

    void operator()(NetResult133bd30, std::uint64_t) const
    {
    }
};

class Owner133bd30
{
public:
    using Impl = std::_Func_impl_no_alloc<Callable133bd30, void, NetResult133bd30, std::uint64_t>;
};