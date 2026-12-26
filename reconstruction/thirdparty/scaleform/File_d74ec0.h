// Source exposure: mixed (community declarations through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, g_globalHeap: declared and labelled in the included header
// Shared_d74ec0, File_d74ec0, FileBase_d74ec0, FileListener_d74ec0, Thread_d74ec0, Queue_d74ec0, refCount, shared, context, thread, queue, unk00, list: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscaleform/GMemoryHeap.h"

struct Shared_d74ec0;

// The first base; it shares a lock with other objects.
class FileBase_d74ec0
{
public:
    virtual ~FileBase_d74ec0();  // callee at 0xd74ab0

    std::int32_t  refCount;  // 08
    Shared_d74ec0* shared;   // 10
};

class FileListener_d74ec0
{
public:
    virtual ~FileListener_d74ec0() {}
};

struct Thread_d74ec0
{
    ~Thread_d74ec0();  // callee at 0xe13a00

    void* unk00[5];  // 00
};

struct Queue_d74ec0
{
    ~Queue_d74ec0();  // callee at 0xe13af0

    void* list;  // 00
};

class File_d74ec0 : public FileBase_d74ec0, public FileListener_d74ec0
{
public:
    File_d74ec0();
    ~File_d74ec0() override {}  // compared: 0xd74ec0, as the deleting destructor

    // Objects of the interface library live on its own heap.
    static void operator delete(void* a_memory) { g_globalHeap->Free(a_memory); }

    void*         context;  // 20
    Thread_d74ec0 thread;   // 28
    Queue_d74ec0  queue;    // 50
};
// The size is a constant in the image: the deleting destructor has a second path, for objects that the global delete frees, and
// that path is given the size. The compiler writes both paths.
static_assert(sizeof(File_d74ec0) == 0x58, "File_d74ec0 size");
