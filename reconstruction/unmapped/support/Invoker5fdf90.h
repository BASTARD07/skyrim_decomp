// Source exposure: mixed (the pinned image's run-time type information and std::function tables; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BNetResult: declared in std/StdCallableCopyMove2.h
// Invoker5fdf90: STANDIN GUESS(low); the std::function wrapper of a function pointer that the table at 0x19001f0 belongs to
// BNetResultU64SharedDataU64Callback: declared in std/StdCallableCopyMove2.h
// Copy, Move, DoCall: GUESS(low); the first three virtual functions of the toolchain's std::_Func_base, _Copy, _Move and _Do_call
// Call, callback, a_where, a_result, a_request, a_context, a_value: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>
#include <utility>

#include "../../std/StdCallableCopyMove2.h"

// Stands for the standard library's std::function wrapper of a plain function pointer.
class Invoker5fdf90
{
public:
    virtual void* Copy(void* a_where) const;  // slot 0
    virtual void* Move(void* a_where);        // slot 1
    virtual void  DoCall(BSPlatform::BNetResult&& a_result, std::uint64_t&& a_request, std::shared_ptr<void>&& a_context, std::uint64_t&& a_value);  // slot 2, compared: 0x5fdf90

    // noexcept: the exception data of the target ends the program when the callback throws.
    void Call(BSPlatform::BNetResult& a_result, std::uint64_t& a_request, std::shared_ptr<void>& a_context, std::uint64_t& a_value) noexcept
    {
        callback(a_result, a_request, std::move(a_context), a_value);
    }

    BNetResultU64SharedDataU64Callback callback;  // 08
};
static_assert(sizeof(Invoker5fdf90) == 0x10, "Invoker5fdf90 size");
