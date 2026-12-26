// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing; the merged headers Callback.h, Object1421560.h and FreeFunction_14261c0.h, which state their own sources).
// Code origin: original reconstruction written from the pinned image listing; callback and composite layouts follow Callback.h and Object1421560.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Function138d290, Closure138d290, VoidFunctionBase138d290, MoveCallableBase138d290, MoveCopyableCallable138d290, MoveFunction138d290, MoveCallbackImpl138d290, MoveCallback138d290, RequestObj138d290, DestroyCallable138d290, FreeCallable138d290, owner, a_arg0, a_arg1, a_arg2, a_closure: GUESS(low) STANDIN
// bnet::BaseCallback, bnet::CallbackParams, bnet::HttpResponseInfo, bnet::UniquePtr, bnet::VoidParams, bnet_std::void_t, bnet_std::detail::FunctionImpl, bnet_std::detail::attrib::Copyable: declared and labelled in Callback.h
// Object1421560, gGlobalAllocFn: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>
#include <type_traits>
#include <utility>

#include "Callback.h"
#include "FreeFunction_14261c0.h"
#include "Object1421560.h"

struct Closure138d290
{
    void operator()(bnet::VoidParams&& a_params) const;

    std::weak_ptr<void> owner;  // 00
};
static_assert(sizeof(Closure138d290) == 0x10, "Closure138d290 size");

using VoidFunctionBase138d290 =
    bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(bnet::VoidParams&&)>;

class MoveCallableBase138d290 : public VoidFunctionBase138d290::ICopyableCallable
{
public:
    explicit MoveCallableBase138d290(Closure138d290&& a_closure) :
        closure(std::move(a_closure))
    {
    }

    ~MoveCallableBase138d290() override = default;
    void Invoke(bnet::VoidParams&& a_argument) override { closure(std::move(a_argument)); }

    Closure138d290 closure;  // 08
};

class MoveCopyableCallable138d290 : public MoveCallableBase138d290
{
public:
    explicit MoveCopyableCallable138d290(Closure138d290&& a_closure) :
        MoveCallableBase138d290(std::move(a_closure))
    {
    }

    bnet::UniquePtr<VoidFunctionBase138d290::ICopyableCallable> CopyTo(void* a_storage, std::size_t a_size) const override;
    bnet::UniquePtr<VoidFunctionBase138d290::ICopyableCallable> MoveTo(void* a_storage, std::size_t a_size) override;
};
static_assert(sizeof(MoveCopyableCallable138d290) == 0x18, "MoveCopyableCallable138d290 size");

void DestroyCallable138d290(MoveCopyableCallable138d290* a_object);  // callee: 0x1398700
void FreeCallable138d290(MoveCopyableCallable138d290* a_object);

class MoveFunction138d290
{
public:
    using Interface = VoidFunctionBase138d290::ICopyableCallable;

    explicit MoveFunction138d290(Closure138d290 a_closure) :
        callable(bnet::UniquePtr<MoveCopyableCallable138d290>(
            ::new (sizeof(MoveCopyableCallable138d290) <= sizeof(storage)
                ? static_cast<void*>(&storage)
                : gGlobalAllocFn(sizeof(MoveCopyableCallable138d290)))
                MoveCopyableCallable138d290(std::move(a_closure)),
            sizeof(MoveCopyableCallable138d290) <= sizeof(storage)
                ? &DestroyCallable138d290
                : &FreeCallable138d290))
    {
    }

    bnet::UniquePtr<Interface>         callable;  // 00
    std::aligned_storage_t<0x60, 0x08> storage;   // 10
};
static_assert(sizeof(MoveFunction138d290) == 0x70, "MoveFunction138d290 size");

class MoveCallbackImpl138d290 : public bnet::BaseCallback
{
public:
    explicit MoveCallbackImpl138d290(Closure138d290&& a_closure) :
        function(std::move(a_closure)),
        isFilled(false)
    {
    }

    ~MoveCallbackImpl138d290() override = default;
    void Run() override;
    std::uint64_t GetResult() const override;

    MoveFunction138d290 function;  // 08
    bnet::VoidParams    params;    // 78
    bool                isFilled;  // 4C0
};

class MoveCallback138d290 : public MoveCallbackImpl138d290
{
public:
    explicit MoveCallback138d290(Closure138d290&& a_closure) :
        MoveCallbackImpl138d290(std::move(a_closure))
    {
    }

    ~MoveCallback138d290() override = default;
    virtual bnet::UniquePtr<MoveCallback138d290> Clone() const;
    virtual bnet::UniquePtr<MoveCallback138d290> MoveToHeap();
};
static_assert(offsetof(MoveCallback138d290, params) == 0x78, "MoveCallback138d290::params offset");
static_assert(offsetof(MoveCallback138d290, isFilled) == 0x4C0, "MoveCallback138d290::isFilled offset");
static_assert(sizeof(MoveCallback138d290) == 0x4C8, "MoveCallback138d290 size");

class RequestObj138d290 : public Object1421560
{
public:
    RequestObj138d290(void* a_arg0, void* a_arg1, void* a_arg2, const MoveCallback138d290& a_callback);  // callee: 0x1421260
};
static_assert(sizeof(RequestObj138d290) == 0x1D0, "RequestObj138d290 size");

RequestObj138d290* Function138d290(void* a_arg0, void* const* a_arg1, void* a_arg2, Closure138d290&& a_closure);  // compared: 0x138d290
