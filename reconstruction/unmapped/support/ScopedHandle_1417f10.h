// Source exposure: mixed (this project's unit for 0x1417d10; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Owner_1417f10, Context_1417f10, ScopedHandle_1417f10: GUESS(low) STANDIN
// GetContext_1417f10, a_owner, ReleaseSpecial_1417f10, a_ctx, a_payload, ReleaseTyped_1417f10, a_kind, a_first, a_second, shared_ptr, owner, payload, kind, first, second, Delete_1417f10, a_handle, k, p, b, a, ctx, get: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Owner_1417f10;

struct Context_1417f10;

Context_1417f10* GetContext_1417f10(Owner_1417f10* a_owner);

void ReleaseSpecial_1417f10(Context_1417f10* a_ctx, void* a_payload);

void ReleaseTyped_1417f10(
    Context_1417f10* a_ctx,
    std::uint16_t a_kind,
    std::uint16_t a_first,
    std::uint16_t a_second,
    void* a_payload);

struct ScopedHandle_1417f10 {
    ~ScopedHandle_1417f10();

    std::shared_ptr<Owner_1417f10> owner;    // 00
    void*                          payload;  // 10
    std::uint16_t                  kind;     // 18
    std::uint16_t                  first;    // 1A
    std::uint16_t                  second;   // 1C
};

void Delete_1417f10(ScopedHandle_1417f10* a_handle);
