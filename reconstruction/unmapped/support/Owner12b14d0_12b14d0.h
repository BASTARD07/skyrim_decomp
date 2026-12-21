// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x5ae190 (unmapped/support/Owner5ae190_5ae190): source copied, names replaced by placeholders; declarations added where its code needs them; parts it does not use are left out.
// Owner12b14d0, Callable12b14d0, NetResult12b14d0: GUESS(low)
// std::_Func_impl_no_alloc slot 04: OBSERVED; the standard header's own _Delete_this, instantiated over a callable that holds one std::function.
// Impl, unk00: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstdint>
#include <functional>

// Placeholder for the result code of the stored callback.
enum class NetResult12b14d0 : std::int32_t
{
    kNone = 0
};

// Callable that holds one std::function behind one word of its own; only what the compared function touches is declared.
struct Callable12b14d0
{
    void* unk00;
    std::function<void()> inner;

    void operator()(NetResult12b14d0, std::uint64_t) const
    {
    }
};

class Owner12b14d0
{
public:
    using Impl = std::_Func_impl_no_alloc<Callable12b14d0, void, NetResult12b14d0, std::uint64_t>;
};