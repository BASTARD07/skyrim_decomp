// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASObject, GASStringContext: CRASHLOGGER_PDB(59818@2026.10.24)
// GASObject::Functiond10ff0, GASGlobalContext, GCNode, field00, field20, unk08, refCount, unk14, unk18, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, g_objectTableA, g_objectTableB, ReleaseNode, a_context, node, global: GUESS(low)
// volatile: the target reloads the proto slot right after clearing it and keeps every store in source order, which only an ordered (volatile) access sequence produces; an ordinary pointer forwards the store and hoists the reload.
#pragma once

#include <cstdint>
#include <cstddef>

class GASStringContext;

class GASGlobalContext
{
public:
    void* Acquire();  // callee at 0xd27aa0, declared only
};

class GASStringContext
{
public:
    GASGlobalContext* globalContext;  // 00
};

// A collectable node: its reference count sits at 0x10, above the state bits the
// release path masks off.
struct GCNode
{
    std::uint64_t unk00;     // 00
    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
};

void ReleaseNode(GCNode* a_node);  // callee at 0xcf6c80, declared only

extern void* const g_objectTableA[];
extern void* const g_objectTableB[];

class GASObject
{
public:
    GASObject* Functiond10ff0(GASStringContext* a_context);

    void* field00;           // 00
    void* unk08;             // 08
    std::uint32_t refCount;  // 10
    std::uint32_t unk14;     // 14
    void* unk18;             // 18
    void* field20;           // 20
    void* unk28;             // 28
    GCNode* unk30;           // 30
    void* unk38;             // 38
    void* unk40;             // 40
    void* unk48;             // 48
    std::uint8_t unk50;      // 50
    void* unk58;             // 58
    std::uint16_t unk60;     // 60
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");
static_assert(offsetof(GASObject, unk30) == 0x30, "proto slot offset");
