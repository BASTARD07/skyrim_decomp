// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// VMStorage, Slot01, Slot02, Slot03, Read, Write, WriteCount, Reserve, ReadFormID, swapEndian, buffered, Buffer, buffer, cursor: GUESS(low)
// StackCallbackArchive, LoadCallbacks, LoadCallback, StackCallback, refCount, CallbackPtr, callback, CallbackReceiver, Add: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

#include "bscore/BSStorage.h"

class StackCallback
{
public:
    virtual ~StackCallback();
    long refCount;   // 08
};

class CallbackPtr
{
public:
    CallbackPtr() = default;
    ~CallbackPtr()
    {
        auto* released = callback;
        // Only the thread dropping the last reference deletes the callback.
        if (released && _InterlockedDecrement(&released->refCount) == 0) {
            delete released;
        }
    }

private:
    StackCallback* callback = nullptr;
};

class CallbackReceiver
{
public:
    virtual ~CallbackReceiver();
    virtual void Add(const CallbackPtr& a_callback) = 0;
};

bool LoadCallback(BSStorage& a_storage, std::uint32_t a_version, CallbackPtr& a_callback);

class StackCallbackArchive
{
public:
    bool LoadCallbacks(BSStorage& a_storage, std::uint16_t a_version, CallbackReceiver& a_receiver);
};
