// Source exposure: mixed (pinned image listing, shared declarations and their listed sources).
// Code origin: original reconstruction using the included declarations.
// Objce7260, ReleaseFromOneQueue, kReleaseQueues: GUESS(low); through project headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSResource, EntryDB, BSModelDB, DBTraits: EXE_RTTI; through EntryDB_246390.h
// Timer659620, Tick, active, HeapScope659620, Heap659620, Collect, stats: GUESS(low) STANDIN
// Resource659620, Slot00, Slot01, Refresh, Manager659620, Data659620, force: GUESS(low) STANDIN
// Cache659620, Update, g_phase659620, g_first659620, g_second659620, g_third659620, g_fourth659620: GUESS(low) STANDIN
// g_fifth659620, g_manager659620, g_data659620, g_cache659620, g_models659620, HeapFor659620, StepA659620: GUESS(low) STANDIN
// all, StepB659620, StepC659620, StepD659620, StepE659620, Obj659620, Function659620: GUESS(low) STANDIN
// timer, models, i: GUESS(low) STANDIN
#pragma once

#include "bssystem/EntryDB_246390.h"
#include "Objce7260.h"

// Only the address of the static object is used here. Its fields are unknown.
struct Timer659620
{
    Timer659620();  // callee at 0x664910
    ~Timer659620();
    void Tick(bool active);  // callee at 0x664950
};

// Each scope calls the initializer compared as Objce7260::Functionce7260. The destructor
// matches Ownerce72b0, whose partial declaration ends before the last initialized field.
// The stack base is aligned to 64 and consecutive scopes begin 0x80 bytes apart.
struct alignas(64) HeapScope659620 : Objce7260
{
    HeapScope659620();  // callee at 0xce7260
    ~HeapScope659620();  // callee at 0xce72b0
};

static_assert(sizeof(HeapScope659620) == 0x80, "aligned heap scope size");

struct Heap659620
{
    void Collect(HeapScope659620& stats);  // callee at 0xcdd4d0
};

struct Resource659620
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Refresh();
};

struct Manager659620
{
    void Refresh();  // callee at 0x4327b0
};

struct Data659620
{
    void Refresh(bool force);  // callee at 0x197870
};

struct Cache659620
{
    void Update();  // callee at 0x64eab0
};

extern unsigned g_phase659620;
extern Resource659620* g_first659620;
extern Resource659620* g_second659620;
extern Resource659620* g_third659620;
extern Resource659620* g_fourth659620;
extern Resource659620* g_fifth659620;
extern Manager659620* g_manager659620;
extern Data659620* g_data659620;
extern Cache659620* g_cache659620;
extern BSResource::EntryDB<BSModelDB::DBTraits>* g_models659620;
Heap659620* HeapFor659620();  // callee at 0x10b9b0
void StepA659620(bool all);  // callee at 0x1174580
void StepB659620(bool all);  // callee at 0x4290e0
void StepC659620(bool all);  // callee at 0xfd6590
void StepD659620(bool all);  // callee at 0xeec730
void StepE659620(bool all);  // callee at 0xbc5540

struct Obj659620
{
    void Function659620();
};
