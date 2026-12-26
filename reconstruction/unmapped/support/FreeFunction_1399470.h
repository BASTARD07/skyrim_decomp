// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sub_1399470, Hub_1399470, Mgr_1399470, Token_1399470, InnerField_1399470, Inner_1399470, RetObj_1399470, Callback_1399470, Service_1399470, GetMgr_12fc5f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Sub_1399470 {
    std::uint64_t unk00;
};

struct Hub_1399470 {
    std::uint8_t unk00[0xCCF0];
    Sub_1399470 subCCF0;
};
static_assert(offsetof(Hub_1399470, subCCF0) == 0xCCF0, "subCCF0 offset");

struct Mgr_1399470 {
    std::uint8_t unk00[0x1A70];
    Hub_1399470* hub1A70;
};
static_assert(offsetof(Mgr_1399470, hub1A70) == 0x1A70, "hub1A70 offset");

struct Token_1399470 {
    std::uint64_t unk00;
    std::uint64_t unk08;
};
static_assert(sizeof(Token_1399470) == 0x10, "Token_1399470 size");

struct InnerField_1399470 {
    Token_1399470* GetToken_139cb90(Token_1399470* out);

    std::uint64_t unk00;
};

struct Inner_1399470 {
    std::uint64_t unk00;
    InnerField_1399470 field08;
};
static_assert(offsetof(Inner_1399470, field08) == 0x08, "field08 offset");

struct RetObj_1399470 {
    RetObj_1399470(
        Token_1399470* token,
        void* const& subObj,
        std::uint16_t argA,
        std::uint16_t argB,
        std::uint16_t argC);
    ~RetObj_1399470();

    void* GetHandle_1418010();

    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct Callback_1399470 {
    Callback_1399470(
        std::shared_ptr<void> sp,
        void* handle,
        std::uint64_t argE,
        std::uint64_t argF);

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
};
static_assert(sizeof(Callback_1399470) == 0x28, "Callback_1399470 size");

Mgr_1399470* GetMgr_12fc5f0();

struct Service_1399470 {
    void Submit_1392f40(
        std::uint16_t argA,
        std::uint16_t argB,
        std::uint16_t argC,
        std::uint64_t argD,
        const Callback_1399470& callback);

    RetObj_1399470 Function1399470(
        std::shared_ptr<void> sp,
        std::uint16_t argA,
        std::uint16_t argB,
        std::uint16_t argC,
        std::uint64_t argD,
        std::uint64_t argE,
        std::uint64_t argF);  // compared: 0x1399470

    Inner_1399470* inner00;
};
