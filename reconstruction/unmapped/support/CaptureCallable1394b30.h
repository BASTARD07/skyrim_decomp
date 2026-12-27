// Source exposure: mixed (the pinned image listing; declarations of the included headers, labelled there).
// Code origin: original reconstruction from the pinned image listing; the function has the form of the merged 0x1394c90.
// SPDX-License-Identifier: CC0-1.0
// CaptureCallable1394b30, CallableInterface1394b30, Capture1394b30, CapturedFunction1394b30, CaptureText1394b30, CapturedCallback1394b30, CallbackHolder1394b30: GUESS(low) STANDIN; Capture138c180 in unmapped/wrappers/MovedPayloadBinders12f4f00.h is a view of the same capture
// CopyTo, Invoke, Clone, Append, Get, Slot01, Slot02, MakeCallable_138c180, owner, peer, text, heap, length, local, unk68, unk70, unk78, callback, capture, kRoom, a_text, a_count, a_other, a_storage, a_size, function, a_function: GUESS(low)
// bnet::UniquePtr, bnet::impl::StdAllocator: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <vector>

#include "StdAllocator.h"
#include "UniquePtr.h"

// A callable that can copy itself into the room of a function object.
class CallableInterface1394b30
{
public:
    virtual ~CallableInterface1394b30();                                                                    // 00
    virtual void Invoke() = 0;                                                                              // 01
    virtual bnet::UniquePtr<CallableInterface1394b30> CopyTo(void* a_storage, std::size_t a_size) const = 0;  // 02
};

// A callback that the capture owns. Partial view: the slots up to the one called.
class CapturedCallback1394b30
{
public:
    virtual ~CapturedCallback1394b30();                              // 00
    virtual void Slot01();                                           // 01
    virtual void Slot02();                                           // 02
    virtual bnet::UniquePtr<CapturedCallback1394b30> Clone() const;  // 03
};

// Text with room for 39 characters in place; longer text moves to a heap block.
struct CaptureText1394b30
{
    static constexpr std::size_t kRoom = 0x28;

    // Starts empty, then takes a copy of the characters.
    CaptureText1394b30(const CaptureText1394b30& a_other) :
        length(0)
    {
        local[0] = 0;
        heap.clear();
        Append(a_other.Get(), a_other.length);
    }

    void Append(const char* a_text, std::size_t a_count);  // callee at 0x1270740, declared only

    const char* Get() const { return heap.capacity() > 0 ? heap.data() : local; }

    std::vector<char, bnet::impl::StdAllocator<char>> heap;          // 00
    std::size_t                                       length;        // 18
    char                                              local[kRoom];  // 20
};
static_assert(sizeof(CaptureText1394b30) == 0x48, "CaptureText1394b30 size");

// Owns a callback; a copy owns a clone of it.
struct CallbackHolder1394b30
{
    CallbackHolder1394b30(const CallbackHolder1394b30& a_other) :
        callback(a_other.callback->Clone())
    {
    }

    bnet::UniquePtr<CapturedCallback1394b30> callback;  // 00
};

// What the callable keeps.
struct Capture1394b30
{
    // Shares the objects and copies the text and the callback.
    Capture1394b30(const Capture1394b30& a_other) :
        owner(a_other.owner),
        peer(a_other.peer),
        text(a_other.text),
        unk68(a_other.unk68),
        unk70(a_other.unk70),
        unk78(a_other.unk78),
        callback(a_other.callback)
    {
    }

    ~Capture1394b30();  // callee at 0x1391400, declared only

    std::shared_ptr<void>                    owner;     // 00
    std::weak_ptr<void>                      peer;      // 10
    CaptureText1394b30                       text;      // 20
    std::uint64_t                            unk68;     // 68
    std::uint64_t                            unk70;     // 70
    std::uint64_t                            unk78;     // 78
    CallbackHolder1394b30                    callback;  // 80
};
static_assert(sizeof(Capture1394b30) == 0x90, "Capture1394b30 size");

// The function object that the callable runs; the capture is all that it holds. The image has a destructor of its own for it,
// at 0x13907a0, that does nothing but go on to the one of the capture.
struct CapturedFunction1394b30
{
    Capture1394b30 capture;  // 00
};
static_assert(sizeof(CapturedFunction1394b30) == 0x90, "CapturedFunction1394b30 size");

// The callable with this function object.
class CaptureCallable1394b30 : public CallableInterface1394b30
{
public:
    ~CaptureCallable1394b30() override;                                                                   // 00
    void Invoke() override;                                                                               // 01
    bnet::UniquePtr<CallableInterface1394b30> CopyTo(void* a_storage, std::size_t a_size) const override;  // 02, compared: 0x1394b30

    CapturedFunction1394b30 function;  // 08
};
static_assert(sizeof(CaptureCallable1394b30) == 0x98, "CaptureCallable1394b30 size");

// Makes a callable from the capture, in the storage when it fits there; merged as an instance of MovedPayloadBinders12f4f00::Bind.
bnet::UniquePtr<CaptureCallable1394b30> MakeCallable_138c180(CapturedFunction1394b30&& a_function, void* a_storage, std::size_t a_size);  // callee at 0x138c180, declared only
