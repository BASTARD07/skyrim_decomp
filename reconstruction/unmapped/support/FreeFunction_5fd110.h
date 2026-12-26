// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function5fd110, String_5fd110, CallbackObj_5fd110, Node_5fd110, OutInfo_5fd110, g_manager_5fd110, NotifyCallback_5fd110, ClearTarget_5fd110, SetString_5fd110, DestroyNode_5fd110: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct CallbackObj_5fd110;

// Length-tracked narrow string matching the observed 16-byte string layout.
struct String_5fd110 {
    const char* data;  // 0x00
    std::uint16_t length;  // 0x08
    std::uint16_t capacity;  // 0x0A
    std::uint32_t unk0C;  // 0x0C

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data != nullptr ? data : "";
    }
};
static_assert(sizeof(String_5fd110) == 0x10, "String_5fd110 size");

// Singly-linked entry storing a key, metadata, target handle, and optional shared callback.
struct Node_5fd110 {
    std::uint32_t id;  // 0x00
    std::uint32_t unk04;  // 0x04
    String_5fd110 name;  // 0x08
    std::uint32_t field18;  // 0x18
    std::uint32_t field1C;  // 0x1C
    String_5fd110 text;  // 0x20
    void* target;  // 0x30
    std::shared_ptr<CallbackObj_5fd110> callback;  // 0x38
    Node_5fd110* next;  // 0x48
};
static_assert(offsetof(Node_5fd110, name) == 0x08, "Node_5fd110::name offset");
static_assert(offsetof(Node_5fd110, text) == 0x20, "Node_5fd110::text offset");
static_assert(offsetof(Node_5fd110, callback) == 0x38, "Node_5fd110::callback offset");
static_assert(offsetof(Node_5fd110, next) == 0x48, "Node_5fd110::next offset");

// Output record populated with the removed node's numeric fields and text string.
struct OutInfo_5fd110 {
    std::uint32_t field00;  // 0x00
    std::uint32_t field04;  // 0x04
    String_5fd110 text;  // 0x08
};
static_assert(offsetof(OutInfo_5fd110, text) == 0x08, "OutInfo_5fd110::text offset");

extern void* g_manager_5fd110;  // global: 0x31e0138

void NotifyCallback_5fd110(void* target, std::shared_ptr<CallbackObj_5fd110> callback, void* context);  // callee: 0x5fccb0
void ClearTarget_5fd110(void* manager, void* target);  // callee: 0x1257f70
void SetString_5fd110(String_5fd110* dst, const char* text, std::uint32_t maxLen);  // callee: 0x10d710
void DestroyNode_5fd110(Node_5fd110* node, std::uint32_t freeSelf);  // callee: 0x5fcc20

bool Function5fd110(std::uint32_t id, const char* name, Node_5fd110** headPtr, OutInfo_5fd110* out, void* context);  // compared: 0x5fd110
