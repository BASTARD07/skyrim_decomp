// Source exposure: mixed (pinned image listing and project headers, including community declarations, sibling code, run-time type information, CrashLogger PDB names and symbol maps).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: EXE_RTTI; through BSTArray_ce0a20.h
// BSTArrayBase::QSize: SYMBOLS(tesv-2013-map); through BSTArray_ce0a20.h
// BSTArray::Add: SIBLING(fo4-private@1b765c70, author-permission); through BSTArray_ce0a20.h
// FixedString_647ba0, IdText_97f40: GUESS(low); through FreeFunction_647ba0.h and IdTextPair_97f40.h
// MemoryManager, Instance, Allocate: declared and labelled in bscore/MemoryManager.h
// Text60bd20, data, length, capacity, Get, source, Function10d710: GUESS(low) STANDIN
// text, limit, Key60bd20, kind, flags, first, second: GUESS(low) STANDIN
// Function125b030, key, Function584b00, Function125b260, Entry60bd20, path, id: GUESS(low) STANDIN
// version, size, name, number, value, Paths60bd20, Path: GUESS(low) STANDIN
// i, QItems, Obj60bd20, owner, entries, Function60c340, Function60c550: GUESS(low) STANDIN
// flag, Function60c250, Function60bd20, paths, Add, pending, entry: GUESS(low) STANDIN
// UsesId: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_647ba0.h"
#include "IdTextPair_97f40.h"
#include "bscore/MemoryManager.h"

// Neither ContentKey60c340 nor Content125ac80 supplies the deep copy needed for both text fields.
// An external fallback failed comparison. Both literal uses are the verified empty string.
struct Text60bd20
{
    char* data;
    unsigned short length;
    unsigned short capacity;

    // literal: OBSERVED; empty string
    const char* Get() const { return data ? data : ""; }

    // Copy the source text into independently owned storage.
    Text60bd20(const Text60bd20& source) : data(nullptr), length(0), capacity(0)
    {
        Function10d710(source.Get(), 0);
    }
    ~Text60bd20();
    bool Function10d710(const char* text, unsigned limit);
};

struct Key60bd20
{
    unsigned kind;
    unsigned flags;
    Text60bd20 first;
    Text60bd20 second;

    Key60bd20();
    // Copy both text fields into independently owned storage.
    Key60bd20(const Key60bd20&) = default;
    ~Key60bd20();
};

bool Function125b030(const Key60bd20& key);
Key60bd20 Function584b00(const Key60bd20& key);
std::uint64_t Function125b260(Key60bd20 key);

struct Entry60bd20
{
    FixedString_647ba0 path;
    std::uint64_t id;
    IdText_97f40 version;

    // Allocate each pending entry on the game heap.
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    // Keep the path and version alive for the queued request.
    Entry60bd20(const char* name, std::uint64_t number, IdText_97f40 value) :
        path(name), id(number), version(value)
    {}
};

struct Paths60bd20 : BSTArray<FixedString_647ba0, BSTArrayHeapAllocator>
{
    // Return the pooled path at the requested position.
    const char* Path(unsigned i) const { return QItems()[i].data; }
};

// IdRequest60c250 stores only an unknown word and the ID for each entry.
// This view also needs the path and the version when it creates those entries.
struct Obj60bd20
{
    void* owner;
    BSTArray<Entry60bd20*, BSTArrayHeapAllocator> entries;

    bool Function60c340(const char* path, Key60bd20& key, IdText_97f40& version);
    void Function60c550(const char* path, Key60bd20 key, IdText_97f40 version, const char* text, bool flag);
    void Function60c250();
    void Function60bd20(const Paths60bd20& paths);

    // Queue a request for the ID derived from this key.
    void Add(const char* name, Key60bd20 key, IdText_97f40 version)
    {
        auto& pending = entries;
        auto entry = new Entry60bd20(name, Function125b260(Function584b00(key)), version);
        pending.Add(entry);
    }
};
