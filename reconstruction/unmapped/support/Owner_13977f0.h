// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names through the included headers; the pinned image listing and its exception data).
// Code origin: the refusal follows WebSocketOwner139aa40::RefuseDisconnected1397980 of unmapped/support/WebSocketOwner139aa40_1397980 of pull request 6576 at b52e8b5c36 (same contributor, CC0-1.0); offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the constructor of ErrorText13977f0 and the refusal, from RefusalText1397980 and RefuseDisconnected1397980 of that pull request 6576 at b52e8b5c36 (same contributor, CC0-1.0)
// Owner_13977f0, ReportError_13977f0: GUESS(low) STANDIN; the method name is the one that the merged Owner_1399e20.h declares
// bnet::AsyncOperationProxy: STANDIN EXE_RTTI; declared again because none of the merged ones has the move constructor, and only the one in FreeFunction_12e1aa0.h has the constructor from a result, beside another view of bnet::Callback
// OperationLink13977f0, Detach, peer, lock, result, Unk00, Unk01, Unk02, number, link: GUESS(low) STANDIN
// ErrorText13977f0, ErrorInfo13977f0, append, clear, heap, length, local, a_count, TextCallback13977f0, Text_1b00840, kDisconnectedError: GUESS(low) STANDIN; the merged FreeFunction_12b6070.cpp has a text for the same error code
// a_text, a_result, a_other, a_queue, a_callback: GUESS(low)
// CallbackQueue1435cf0, bnet::Callback, bnet::UniquePtr, bnet_std::void_t, bnet::impl::StdAllocator, RecordUpdates: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../leaves/RecordUpdates.h"
#include "Callback.h"
#include "CallbackOperation1435cf0.h"
#include "StdAllocator.h"

// The text that a request reports when its connection is gone; it is not reproduced.
extern "C" const char Text_1b00840[];

// The error that goes with it.
constexpr std::uint64_t kDisconnectedError = 0x2000000000013;

// Ties a proxy to the operation that runs.
class OperationLink13977f0
{
public:
    // Lets go of the running operation.
    ~OperationLink13977f0() { Detach(); }

    void Detach();  // callee at 0x1284e80

    void*         peer;    // 00
    void*         lock;    // 08
    std::uint64_t result;  // 10
};
static_assert(sizeof(OperationLink13977f0) == 0x18, "OperationLink13977f0 size");

namespace bnet
{
// Stands for an operation that was started.
class AsyncOperationProxy
{
public:
    // Stands for an operation that has already ended with a_result.
    explicit AsyncOperationProxy(std::uint64_t a_result);  // callee at 0x12ed530
    // noexcept: the exception data of the constructor itself (0x12b3440) marks it as a function that lets no exception out.
    AsyncOperationProxy(AsyncOperationProxy&& a_other) noexcept;  // callee at 0x12b3440

    virtual void          Unk00();             // 00
    virtual float         Unk01();             // 01
    virtual std::uint64_t Unk02();             // 02
    virtual ~AsyncOperationProxy() = default;  // 03

    std::uint64_t        number;  // 08, every operation has its own
    OperationLink13977f0 link;    // 10
};
static_assert(offsetof(AsyncOperationProxy, number) == 0x08, "AsyncOperationProxy::number offset");
static_assert(offsetof(AsyncOperationProxy, link) == 0x10, "AsyncOperationProxy::link offset");
static_assert(sizeof(AsyncOperationProxy) == 0x28, "AsyncOperationProxy size");
}  // namespace bnet

// The text of an error, with room for 511 characters in place; longer text moves to the heap block. The merged FixedString in
// FixedString_1349f30.h has the same layout, but no constructor from a text alone, and the merged InlineText<char, 0x200> has that
// constructor only as a call of 0x1390280, which these functions do not make.
class ErrorText13977f0
{
public:
    // Starts as a copy of a_text.
    explicit ErrorText13977f0(const char* a_text)
    {
        clear();
        append(a_text, RecordUpdates::CountCharacters_128eb90(a_text));
    }

    void append(const char* a_text, std::size_t a_count);  // callee at 0x13049c0

    // Empties the text; a heap block stays.
    void clear()
    {
        length = 0;
        local[0] = 0;
        heap.clear();
    }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;          // 000
    std::size_t                                       length;        // 018
    char                                              local[0x200];  // 020
};
static_assert(offsetof(ErrorText13977f0, length) == 0x18, "ErrorText13977f0::length offset");
static_assert(offsetof(ErrorText13977f0, local) == 0x20, "ErrorText13977f0::local offset");
static_assert(sizeof(ErrorText13977f0) == 0x220, "ErrorText13977f0 size");

// What a reply to this owner says about an error. guess: that the text is a member of a structure of its own, as the exception data of
// 0x13977f0 reaches the text in the way it does for a member under construction.
struct ErrorInfo13977f0
{
    // Starts with a copy of a_text.
    explicit ErrorInfo13977f0(const char* a_text) :
        text(a_text)
    {
    }

    // Takes the text of a_other and leaves it empty.
    // noexcept: the exception data of 0x1391af0 itself has a terminate state.
    ErrorInfo13977f0& operator=(ErrorInfo13977f0&& a_other) noexcept;  // callee at 0x1391af0

    ErrorText13977f0 text;  // 000
};
static_assert(sizeof(ErrorInfo13977f0) == 0x220, "ErrorInfo13977f0 size");

// The callback that is told how the request ended.
using TextCallback13977f0 = bnet::Callback<bnet_std::void_t, ErrorInfo13977f0>;
static_assert(offsetof(TextCallback13977f0, params.requestId) == 0x78, "TextCallback13977f0 request number offset");
static_assert(offsetof(TextCallback13977f0, params.result) == 0x88, "TextCallback13977f0 result offset");
static_assert(offsetof(TextCallback13977f0, params.info) == 0x90, "TextCallback13977f0 text offset");

// The owner of a web socket. The merged Owner_1399e20, Owner_1399f50, Owner_139a190, Owner_139a2a0 and Owner_139a3c0 are views of it
// that declare the function with untyped parameters.
class Owner_13977f0
{
public:
    bnet::AsyncOperationProxy ReportError_13977f0(CallbackQueue1435cf0* a_queue, const TextCallback13977f0* a_callback);  // compared: 0x13977f0
};
