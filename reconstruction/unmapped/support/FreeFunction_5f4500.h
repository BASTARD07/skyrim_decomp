// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction of a service member-function dispatcher building request payload and callback arguments.
// Function5f4500, GetSystemUtility_5f4500, OnError_5f4500, OnSuccess_5f4500, OnCallback_5f4500, g_service_5f4500, g_emptyString_5f4500, SystemUtility_5f4500, Arg_5f4500, Mgr_5f4500, LocalA_5f4500, BSString_5f4500, Payload_5f4500, CallbackFn_5f4500, ICallback_5f4500, CallbackImpl_5f4500, Callback_5f4500, ServiceBaseA_5f4500, ServiceBaseB_5f4500, Service_5f4500, DispatchFn_5f4500: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct SystemUtility_5f4500 {
    std::uint8_t unk00[0x11F];
    std::uint8_t flag11F;
};

static_assert(offsetof(SystemUtility_5f4500, flag11F) == 0x11F, "SystemUtility_5f4500::flag11F offset");

SystemUtility_5f4500* GetSystemUtility_5f4500();

struct Arg_5f4500;

struct Mgr_5f4500 {
    std::uint64_t unk00;
    std::uint64_t sub08;
};

static_assert(offsetof(Mgr_5f4500, sub08) == 0x08, "Mgr_5f4500::sub08 offset");

extern const char g_emptyString_5f4500[];

struct BSString_5f4500 {
    char* data00;
    std::uint16_t size08;
    std::uint16_t cap0A;

    BSString_5f4500(const BSString_5f4500& a_rhs) : data00(nullptr), size08(0), cap0A(0) {
        Set(a_rhs.data00 ? a_rhs.data00 : g_emptyString_5f4500, 0);
    }

    ~BSString_5f4500();

    bool Set(const char* a_str, std::uint16_t a_minSize);
};

static_assert(sizeof(BSString_5f4500) == 0x10, "BSString_5f4500 size");

struct LocalA_5f4500 {
    std::uint32_t field00;
    std::uint32_t field04;
    BSString_5f4500 str08;
    BSString_5f4500 str18;

    explicit LocalA_5f4500(Arg_5f4500* a_arg);
    ~LocalA_5f4500();
};

static_assert(sizeof(LocalA_5f4500) == 0x28, "LocalA_5f4500 size");
static_assert(offsetof(LocalA_5f4500, str08) == 0x08, "LocalA_5f4500::str08 offset");
static_assert(offsetof(LocalA_5f4500, str18) == 0x18, "LocalA_5f4500::str18 offset");

struct Payload_5f4500 {
    std::uint32_t field00;
    std::uint32_t field04;
    BSString_5f4500 str08;
    BSString_5f4500 str18;

    explicit Payload_5f4500(const LocalA_5f4500& a_src)
        : field00(a_src.field00),
          field04(a_src.field04),
          str08(a_src.str08),
          str18(a_src.str18) {}
};

static_assert(sizeof(Payload_5f4500) == 0x28, "Payload_5f4500 size");

using CallbackFn_5f4500 = void (*)();

void OnCallback_5f4500();

struct ICallback_5f4500 {
    virtual ~ICallback_5f4500() = default;
};

struct CallbackImpl_5f4500 final : ICallback_5f4500 {
    CallbackFn_5f4500 fn08;

    explicit CallbackImpl_5f4500(CallbackFn_5f4500 a_fn) : fn08(a_fn) {}
};

struct Callback_5f4500 {
    void* storage00[7];
    ICallback_5f4500* impl38;

    explicit Callback_5f4500(CallbackFn_5f4500 a_fn) {
        impl38 = new (storage00) CallbackImpl_5f4500(a_fn);
    }

    Callback_5f4500(const Callback_5f4500&);
    ~Callback_5f4500();
};

static_assert(sizeof(Callback_5f4500) == 0x40, "Callback_5f4500 size");
static_assert(offsetof(Callback_5f4500, impl38) == 0x38, "Callback_5f4500::impl38 offset");

struct ServiceBaseA_5f4500 {
    std::uint64_t baseA00;
};

struct ServiceBaseB_5f4500 {
    std::uint64_t baseB00;
};

struct Service_5f4500 : ServiceBaseA_5f4500, ServiceBaseB_5f4500 {};

extern Service_5f4500* g_service_5f4500;

using DispatchFn_5f4500 = std::int64_t (Service_5f4500::*)(
    Payload_5f4500 a_payload,
    std::uint32_t a_flags,
    Callback_5f4500 a_callback);

void OnError_5f4500(Mgr_5f4500* a_self, std::uint32_t a_reqId, Arg_5f4500* a_arg, std::uint32_t a_code);
void OnSuccess_5f4500(void* a_sub, std::uint32_t a_reqId, Arg_5f4500* a_arg, std::int64_t a_result);

std::int64_t Function5f4500(
    Mgr_5f4500* a_self,
    std::uint32_t a_reqId,
    Arg_5f4500* a_arg,
    std::uint32_t a_flags,
    DispatchFn_5f4500 a_memberFn);
