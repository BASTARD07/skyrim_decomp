// Source exposure: mixed (sibling symbol map; sibling decompilations, only as names and places the origin check reports; the image's run-time type information; the pinned image listing; community declarations; CrashLogger PDB names; merged units).
// Code origin: original reconstruction from the pinned image listing, except the map helpers, which follow a merged unit; names as labelled below.
// Adapted bodies: BSTHashMap::SetAt, BSTHashMap::QSize and BSTScatterTableBase::QSize follow the merged bsscript/SkyrimVM_9da5f0.h
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSIOStreamTraits: declared and labelled in bssystem/BSIOStreamTraits.h
// BSGraphics, ComputeShader, id, shadersMap, ComputeShader::unk00 to unk58, ComputeShader::shader, BSTHashMap: STANDIN COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); partial views
// BSTScatterTableBase, SetAt, SetAtImpl, NoOpPreviousValueFunctor, QSize: SYMBOLS(tesv-2013-map)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140cdd220.cpp:273 resembles BSTScatterTableBase::QSize (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Entry::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// key, value, previousValue, capacity, freeCount, lastFree, sentinel, entries, Entry, table: GUESS(low); as in the merged bsscript/BSTScatterTableBase_9bad10.h and bsscript/SkyrimVM_9da5f0.h
// Function10102d0, Function1589d80, ShaderFile1589d80, unknown00, unk00, unk18, a_file, a_owner, traits, count, i, shader: GUESS(low)
// BSComputeShader, NiRefObject, BSReloadShaderI: STANDIN EXE_RTTI; partial views with their full base lists
// NiRefObject::DeleteThis, _refCount, BSReloadShaderI::Unk_00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSComputeShader::name: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// NiRefObject::unk0C: GUESS(low)
// BSGraphics::Renderer: CRASHLOGGER_PDB(59818@2026.10.24)
// g_renderer3331f40: GUESS(low); as in bsshader/BSImagespaceShader_1564e30.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/BSIOStreamTraits.h"

struct ID3D11ComputeShader;

// An open shader file; partial view.
class ShaderFile1589d80
{
public:
    std::uint64_t    unk00;   // 00
    BSIOStreamTraits traits;  // 08
};

namespace BSGraphics
{
    // A compiled compute shader; partial view.
    class ComputeShader
    {
    public:
        std::uint64_t        unk00;   // 00
        std::uint64_t        unk08;   // 08
        std::uint64_t        unk10;   // 10
        std::uint32_t        unk18;   // 18
        std::uint64_t        unk20;   // 20
        std::uint64_t        unk28;   // 28
        std::uint64_t        unk30;   // 30
        std::uint32_t        unk38;   // 38
        std::uint64_t        unk40;   // 40
        std::uint64_t        unk48;   // 48
        std::uint64_t        unk50;   // 50
        std::uint32_t        unk58;   // 58
        ID3D11ComputeShader* shader;  // 60
        std::uint32_t        id;      // 68
    };
    static_assert(offsetof(ComputeShader, id) == 0x68, "ComputeShader::id offset");
}

// Ignores the value that an insertion replaces.
template <class Value>
struct NoOpPreviousValueFunctor
{
};

template <class Key, class Value>
class BSTScatterTableBase
{
public:
    struct Entry
    {
        Key    key;
        Value  value;
        Entry* next;
    };

    bool SetAtImpl(const Key& key, const Value& value, NoOpPreviousValueFunctor<Value>& previousValue);  // callee at 0x1589f40

    // The number of occupied slots.
    std::uint32_t QSize() const { return capacity - freeCount; }

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t lastFree;   // 0C
    Entry*        sentinel;   // 10
    std::uint64_t unk18;      // 18
    Entry*        entries;    // 20
};

template <class Key, class Value>
class BSTHashMap
{
public:
    // Stores the value under the key.
    bool SetAt(const Key& key, const Value& value)
    {
        NoOpPreviousValueFunctor<Value> previousValue;
        return table.SetAtImpl(key, value, previousValue);
    }

    // The number of stored pairs.
    std::uint32_t QSize() const { return table.QSize(); }

    std::uint64_t                   unknown00;  // 00
    BSTScatterTableBase<Key, Value> table;      // 08
};
static_assert(sizeof(BSTHashMap<std::uint32_t, BSGraphics::ComputeShader*>) == 0x30, "BSTHashMap size");

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
    std::uint32_t unk0C;      // 0C
};

class BSReloadShaderI
{
public:
    virtual void Unk_00() = 0;  // 00
};

class BSComputeShader : public NiRefObject, public BSReloadShaderI
{
public:
    std::uint32_t Function1589d80(ShaderFile1589d80* a_file);  // compared: 0x1589d80

    const char*                                           name;        // 18
    BSTHashMap<std::uint32_t, BSGraphics::ComputeShader*> shadersMap;  // 20
};
static_assert(sizeof(BSComputeShader) == 0x50, "BSComputeShader size");

namespace BSGraphics
{
    class Renderer
    {
    public:
        ComputeShader* Function10102d0(ShaderFile1589d80* a_file, BSComputeShader* a_owner);  // callee at 0x10102d0
    };
}

extern BSGraphics::Renderer g_renderer3331f40;  // rva: 0x3331f40
