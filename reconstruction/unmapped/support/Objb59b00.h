// Source exposure: mixed (the pinned image listing and shared headers with CommonLibSSE-NG, CrashLogger, sibling and symbol declarations).
// Code origin: based on the merged Objb59f30 dispatch and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Objb59b00, Functionb59b00, Entryb59b00, Jobb59b00, data, subtype, kind, mode, size, index, unk08, pending, done, callback, context, batch, entries, count, extra, flags, fallback, unk60, first, second, job, next, queue, pool, priority: GUESS(low) STANDIN
// Objb59f30, Poolb59f30, hkVector4, Submitb59f30, Objbf96b0, hkSemaphore, GetMemoryRouter: as labelled in Objb59f30.h and its includes
#pragma once

#include "Objb59f30.h"

struct Entryb59b00
{
    // Only the entry stride is known. The five vectors are inferred.
    hkVector4 data[5];
};

// Job records are copied as aligned blocks, as in Objb59f30. This one has one extra block.
struct alignas(16) Jobb59b00
{
    unsigned char subtype;
    unsigned char kind;
    unsigned char mode;
    unsigned short size;
    short index;
    unsigned char unk08[8];
    hkSemaphore* done;
    int* pending;
    void* callback;
    void* context;
    int batch;
    Entryb59b00* entries;
    int count;
    void* extra;
    int flags;
    void* fallback;
    void* unk60;
    void* first;
    void* second;
};
static_assert(sizeof(Jobb59b00) == 0x80, "job size");

void Submitb59f30(Objbf96b0* queue, const Jobb59b00& job, int priority);  // callee at 0xbf96b0

// Reuse the common receiver layout. The base here expresses shared fields
// only. The original class relationship is unknown.
class Objb59b00 : public Objb59f30
{
public:
    void Functionb59b00(Entryb59b00* entries, int count, Objbf96b0* queue, Poolb59f30* pool,
                         hkSemaphore* done, int batch);
};
