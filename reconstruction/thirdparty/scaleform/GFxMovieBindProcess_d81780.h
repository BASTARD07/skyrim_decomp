// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieBindProcess, GFxMovieBindProcess::OnAbandon, GFxTask, GFxLoaderTask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieBindProcess::OnAbandon: CRASHLOGGER_PDB(59818@2026.10.24)
// BindData, BindSync, BindMutex, BindWaitCondition, state, aborted, sync: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct BindMutex
{
    void Lock();    // external
    void Unlock();  // external
};

struct BindWaitCondition
{
    void NotifyAll();  // external
};

struct BindSync
{
    std::uint8_t pad00[0x10];      // 00
    BindMutex mutex;               // 10
    std::uint8_t pad11[0x27];      // 11
    BindWaitCondition waitCond;    // 38
};
static_assert(offsetof(BindSync, mutex) == 0x10, "mutex offset");
static_assert(offsetof(BindSync, waitCond) == 0x38, "waitCond offset");

struct BindData
{
    std::uint8_t pad00[0xD8];  // 00
    std::uint32_t state;       // D8
    std::uint32_t padDC;       // DC
    BindSync* sync;            // E0
    std::uint8_t padE8[0x08];  // E8
    bool aborted;              // F0
};
static_assert(offsetof(BindData, state) == 0xD8, "state offset");
static_assert(offsetof(BindData, sync) == 0xE0, "sync offset");
static_assert(offsetof(BindData, aborted) == 0xF0, "aborted offset");

class GFxTask
{
public:
    virtual ~GFxTask();                   // 00
    virtual void Execute() = 0;           // 01
    virtual void OnAbandon(bool started); // 02

    std::uint8_t unknown08[0x10];  // 08
};
static_assert(sizeof(GFxTask) == 0x18, "GFxTask size");

class GFxLoaderTask : public GFxTask
{
public:
    std::uint8_t unknown18[0x8];  // 18
};
static_assert(sizeof(GFxLoaderTask) == 0x20, "GFxLoaderTask size");

class GFxMovieBindProcess : public GFxLoaderTask
{
public:
    void OnAbandon(bool started) override;  // compared: 0xd81780

    std::uint8_t pad20[0x18];  // 20
    BindData* bindData;        // 38
    std::uint8_t pad40[0x20];  // 40
};
static_assert(offsetof(GFxMovieBindProcess, bindData) == 0x38, "bindData offset");
static_assert(sizeof(GFxMovieBindProcess) == 0x60, "GFxMovieBindProcess size");
