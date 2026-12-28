// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_db33a0, StringManager_db33a0, GlobalContext_db33a0, StringCtx_db33a0, String_db33a0: GUESS(low) STANDIN
// text, lowercase, refCount, unk000, builtins, stringManager, globalContext, node, kEmpty, kBuiltinCount: GUESS(low)
// CreateNode, Manager, Attach, a_context, a_start, a_end, a_text, a_length, a_node, length, raw: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// One interned string.
struct StringNode_db33a0
{
    const char*        text;       // 00
    StringNode_db33a0* lowercase;  // 08
    std::uint32_t      refCount;   // 10
};

// Makes and keeps the interned strings.
struct StringManager_db33a0
{
    StringNode_db33a0* CreateNode(const char* a_text, std::size_t a_length);  // rva: 0xd0a130
};

// The state that all script code of one movie shares; only the fields used here.
struct GlobalContext_db33a0
{
    static constexpr int kEmpty = 0;
    static constexpr int kBuiltinCount = 157;

    std::uint64_t         unk000[2];                // 000
    StringNode_db33a0*    builtins[kBuiltinCount];  // 010
    StringManager_db33a0* stringManager;            // 4F8
};
static_assert(offsetof(GlobalContext_db33a0, builtins) == 0x10, "builtin names offset");
static_assert(offsetof(GlobalContext_db33a0, stringManager) == 0x4F8, "string manager offset");

struct StringCtx_db33a0
{
    StringManager_db33a0* Manager() const { return globalContext->stringManager; }

    GlobalContext_db33a0* globalContext;  // 00
};

// A counted reference to one interned string.
struct String_db33a0
{
    // The interned copy of the text from a_start up to a_end, or up to the
    // terminator when a_end is null.
    String_db33a0(StringCtx_db33a0* a_context, const char* a_start, const char* a_end);  // compared: 0xdb33a0

    void Attach(StringNode_db33a0* a_node)
    {
        node = a_node;
        ++a_node->refCount;
    }

    StringNode_db33a0* node;  // 00
};
