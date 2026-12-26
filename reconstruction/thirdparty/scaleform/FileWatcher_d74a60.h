// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FileWatcher_d74a60, FileBase_d74a60, FileListener_d74a60, Shared_d74a60, Source_d74a60, Callback, Remove, OnChange, refCount, shared, source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class FileWatcher_d74a60;
struct Shared_d74a60;

// Calls a function for each listener.
struct Source_d74a60
{
    using Callback = void (*)(FileWatcher_d74a60*);

    bool Remove(Callback a_callback, FileWatcher_d74a60* a_listener);  // callee at 0xd76530
};

// The first base. guess: it shares a lock with other objects.
class FileBase_d74a60
{
public:
    virtual ~FileBase_d74a60();  // callee at 0xd74ab0

    std::int32_t   refCount;  // 08
    Shared_d74a60* shared;    // 10
};

class FileListener_d74a60
{
public:
    virtual ~FileListener_d74a60() {}
};

class FileWatcher_d74a60 : public FileBase_d74a60, public FileListener_d74a60
{
public:
    ~FileWatcher_d74a60() override;  // compared: 0xd74a60

    static void OnChange(FileWatcher_d74a60* a_listener);  // callee at 0xd75f10

    Source_d74a60* source;  // 20
};
static_assert(offsetof(FileWatcher_d74a60, source) == 0x20, "FileWatcher_d74a60::source offset");
