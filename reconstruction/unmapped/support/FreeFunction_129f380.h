// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through BSAsyncRequest.h and UniquePtr.h).
// Code origin: original reconstruction from the pinned image listing; callback and request layout follow unmapped/support/Callback.h, FreeFunction_12a06c0.h, and FreeFunction_12c6070.h.
// bnet::Wallet::PurchaseResult: EXE_RTTI; BSPlatform::BSAsyncRequestBase, BSPlatform::ResultCallback, BSPlatform::RegisterRequest, BSPlatform::NameRequest, bnet::AsyncOperationProxy, bnet::UniquePtr, MemoryManager: from included BSAsyncRequest.h and UniquePtr.h, labelled there.
// PurchaseInfo_129f380, PurchaseParams_129f380, PurchaseResultHandle_129f380, WalletClient_129f380, WalletService_129f380, PurchaseAgent_129f380, PurchaseResultCb_129f380, PurchaseHandler_129f380, ResponseText_129f380, HttpResponseInfo_129f380, CallbackParams_129f380, FunctionImpl_129f380, BaseCallback_129f380, CallbackImpl_129f380, PurchaseCallback_129f380, BSAsyncRequest_129f380, Destroy_12a30f0, MoveCallable_129f380, CopyMoveCallable_129f380, GetWalletService_129f380, SendPurchase_129f380, g_empty_129f380, g_requestName_129f380, kInvalidRequest_129f380: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <new>
#include <type_traits>
#include <utility>

#include "unmapped/support/BSAsyncRequest.h"
#include "unmapped/support/UniquePtr.h"

namespace bnet {
namespace Wallet {
class PurchaseResult;
}  // namespace Wallet
}  // namespace bnet

constexpr std::uint64_t kInvalidRequest_129f380 = static_cast<std::uint64_t>(-1);

extern const char g_empty_129f380[];        // external: 0x1b58020
extern const char g_requestName_129f380[];  // external: 0x1ad6210

struct PurchaseInfo_129f380
{
    const char*   str00;  // 00
    std::uint64_t unk08;  // 08
    const char*   str10;  // 10
    std::uint64_t unk18;  // 18
    const char*   str20;  // 20
};
static_assert(offsetof(PurchaseInfo_129f380, str10) == 0x10, "PurchaseInfo_129f380::str10 offset");
static_assert(offsetof(PurchaseInfo_129f380, str20) == 0x20, "PurchaseInfo_129f380::str20 offset");

struct PurchaseParams_129f380
{
    std::uint64_t unk00;  // 00
    const char*   str10;  // 08
    const char*   str20;  // 10
    const char*   str00;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(PurchaseParams_129f380) == 0x28, "PurchaseParams_129f380 size");

class PurchaseResultHandle_129f380
{
public:
    explicit PurchaseResultHandle_129f380(std::uint64_t a_id);           // callee at 0x1274f40
    explicit PurchaseResultHandle_129f380(BSPlatform::BNetResult a_err); // callee at 0x1274f60

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(PurchaseResultHandle_129f380) == 0x10, "PurchaseResultHandle_129f380 size");

struct WalletClient_129f380
{
    bool IsReady();  // callee at 0x12a3830
};

struct WalletService_129f380;

using PurchaseResultCb_129f380 = std::function<void(int, std::uint64_t, const void*)>;
extern template PurchaseResultCb_129f380::function(PurchaseResultCb_129f380&&);  // callee at 0x12a11f0

struct PurchaseAgent_129f380
{
    PurchaseResultHandle_129f380 Function129f380(
        const PurchaseInfo_129f380* a_info,
        std::uint64_t               a_arg4,
        PurchaseResultCb_129f380&&  a_callback);  // compared: 0x129f380

    std::uint64_t         unk00;   // 00
    WalletClient_129f380* client;  // 08
};
static_assert(offsetof(PurchaseAgent_129f380, client) == 0x8, "PurchaseAgent_129f380::client offset");

struct ResponseText_129f380
{
    ResponseText_129f380() : length(0) { text[0] = 0; }

    std::uint64_t unk000;       // 000
    std::uint64_t length;       // 008
    char          text[0x200];  // 010
};
static_assert(sizeof(ResponseText_129f380) == 0x210, "ResponseText_129f380 size");

struct HttpResponseInfo_129f380
{
    HttpResponseInfo_129f380() : httpStatus(-1), platformCode(-1) {}

    std::int32_t         httpStatus;    // 000
    std::int32_t         platformCode;  // 004
    ResponseText_129f380 first;         // 008
    ResponseText_129f380 second;        // 218
};
static_assert(sizeof(HttpResponseInfo_129f380) == 0x428, "HttpResponseInfo_129f380 size");

struct CallbackParams_129f380
{
    CallbackParams_129f380() : requestId(kInvalidRequest_129f380), result(0), service(nullptr) {}

    std::uint64_t                             requestId;  // 000
    bnet::UniquePtr<bnet::Wallet::PurchaseResult> response;   // 008
    std::uint64_t                             result;     // 018
    HttpResponseInfo_129f380                  info;       // 020
    WalletService_129f380*                    service;    // 448
};
static_assert(sizeof(CallbackParams_129f380) == 0x450, "CallbackParams_129f380 size");

struct PurchaseHandler_129f380
{
    void operator()(CallbackParams_129f380&& a_params) const;

    PurchaseAgent_129f380*   owner;     // 00
    PurchaseResultCb_129f380 callback;  // 08
};
static_assert(sizeof(PurchaseHandler_129f380) == 0x48, "PurchaseHandler_129f380 size");

class FunctionImpl_129f380
{
public:
    class ICallableBase
    {
    public:
        virtual ~ICallableBase() = default;                    // 00
        virtual void Invoke(CallbackParams_129f380&& a_arg) = 0;  // 01
    };

    class ICopyableCallable : public ICallableBase
    {
    public:
        virtual bnet::UniquePtr<ICopyableCallable> CopyTo(void* a_storage, std::size_t a_size) const = 0;  // 02
        virtual bnet::UniquePtr<ICopyableCallable> MoveTo(void* a_storage, std::size_t a_size) = 0;        // 03
    };

    class CallableBase : public ICopyableCallable
    {
    public:
        explicit CallableBase(PurchaseHandler_129f380&& a_callable) :
            callable(std::move(a_callable))
        {
        }

        void Invoke(CallbackParams_129f380&& a_argument) override
        {
            callable(std::move(a_argument));
        }

        PurchaseHandler_129f380 callable;  // 08
    };

    class CopyableCallable : public CallableBase
    {
    public:
        explicit CopyableCallable(PurchaseHandler_129f380&& a_callable) :
            CallableBase(std::move(a_callable))
        {
        }

        bnet::UniquePtr<ICopyableCallable> CopyTo(void* a_storage, std::size_t a_size) const override;
        bnet::UniquePtr<ICopyableCallable> MoveTo(void* a_storage, std::size_t a_size) override;
    };

    static inline bnet::UniquePtr<CopyableCallable> MoveCallable_129f380(
        PurchaseHandler_129f380&& a_callable,
        void*                     a_storage,
        std::size_t               a_size,
        void (*a_destroy)(CopyableCallable*))
    {
        if (a_size >= sizeof(CopyableCallable)) {
            return bnet::UniquePtr<CopyableCallable>(::new (a_storage) CopyableCallable(std::move(a_callable)), a_destroy);
        }
        return bnet::UniquePtr<CopyableCallable>();
    }

    static inline bnet::UniquePtr<CopyableCallable> CopyMoveCallable_129f380(
        PurchaseHandler_129f380&& a_callable,
        void*                     a_storage,
        std::size_t               a_size,
        void (*a_destroy)(CopyableCallable*))
    {
        return MoveCallable_129f380(std::move(a_callable), a_storage, a_size, a_destroy);
    }

    FunctionImpl_129f380(
        PurchaseHandler_129f380 a_handler,
        void (*a_destroy)(ICopyableCallable*)) :
        callable(CopyMoveCallable_129f380(
            std::move(a_handler),
            &storage,
            sizeof(storage),
            reinterpret_cast<void (*)(CopyableCallable*)>(a_destroy)))
    {
    }

    bnet::UniquePtr<ICopyableCallable> callable;  // 00
    std::aligned_storage_t<0x60, 0x08> storage;   // 10
};
static_assert(sizeof(FunctionImpl_129f380) == 0x70, "FunctionImpl_129f380 size");

void Destroy_12a30f0(FunctionImpl_129f380::ICopyableCallable* a_callable);  // address taken: 0x12a30f0

class BaseCallback_129f380
{
public:
    virtual ~BaseCallback_129f380() = default;  // 00
    virtual void Run() = 0;                     // 01
    virtual std::uint64_t GetResult() const;    // 02
};

class CallbackImpl_129f380 : public BaseCallback_129f380
{
public:
    CallbackImpl_129f380(
        PurchaseHandler_129f380&& a_handler,
        void (*a_destroy)(FunctionImpl_129f380::ICopyableCallable*)) :
        function(std::move(a_handler), a_destroy),
        isFilled(false)
    {
    }

    ~CallbackImpl_129f380() override = default;
    void Run() override;
    std::uint64_t GetResult() const override;

    FunctionImpl_129f380   function;  // 008
    CallbackParams_129f380 params;    // 078
    bool                   isFilled;  // 4C8
};

class PurchaseCallback_129f380 : public CallbackImpl_129f380
{
public:
    PurchaseCallback_129f380(
        PurchaseHandler_129f380&& a_handler,
        void (*a_destroy)(FunctionImpl_129f380::ICopyableCallable*)) :
        CallbackImpl_129f380(std::move(a_handler), a_destroy)
    {
    }

    ~PurchaseCallback_129f380() override = default;
    virtual bnet::UniquePtr<PurchaseCallback_129f380> Clone() const;
    virtual bnet::UniquePtr<PurchaseCallback_129f380> MoveToHeap();
};
static_assert(sizeof(PurchaseCallback_129f380) == 0x4D0, "PurchaseCallback_129f380 size");

class BSAsyncRequest_129f380 : public BSPlatform::BSAsyncRequestBase
{
public:
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    BSAsyncRequest_129f380(const bnet::AsyncOperationProxy& a_proxy, BSPlatform::ResultCallback&& a_callback) :
        BSAsyncRequestBase(a_proxy),
        callback(std::move(a_callback))
    {
    }
    ~BSAsyncRequest_129f380() override;

    BSPlatform::ResultCallback callback;  // 48
};
static_assert(sizeof(BSAsyncRequest_129f380) == 0x88, "BSAsyncRequest_129f380 size");

WalletService_129f380** GetWalletService_129f380();  // callee at 0x12a3860

bnet::AsyncOperationProxy SendPurchase_129f380(
    WalletService_129f380*          a_service,
    const PurchaseParams_129f380&   a_params,
    const PurchaseCallback_129f380& a_callback);  // callee at 0x12e4980
