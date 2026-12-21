// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// BSStorage, GetSize, GetPosition, Seek, Read, Write, swapBytes, refCount, IVirtualMachine, WaitCall, UpdateDataEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, impl, queuedWaitEventLock, queuedWaitCalls, queuedWaitMenuModeCalls, queuedWaitGameCalls, queuedOnUpdateEventLock, queuedOnUpdateEvents, queuedOnUpdateGameEvents: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveFileHandleReaderWriter: CRASHLOGGER_PDB(59818@2026.10.24)
// SaveScheduledEvents, WaitQueue, UpdateQueue, SaveEntries, SaveEntry, WriteUnsigned, WriteCount, WriteBuffer, cursor, writeBuffer, bufferedWrites, ReserveWrite: GUESS(low); clock getter names, save state types and members, count and entries
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/BSStorageWord.h"

// noexcept: non-throwing operation matching the target signature
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    // noexcept: non-throwing operation matching the target signature
    void Lock(std::uint32_t a_pauseAttempts = 0) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership read before updating the lock.
        _mm_lfence();
        if (_owningThread == GetCurrentThreadId()) {
            if (_lockCount == 1) {
                _owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the final hold atomically.
                _InterlockedCompareExchange(&_lockCount, 0, 1);
            } else {
                // Drop just one recursive hold.
                _InterlockedDecrement(&_lockCount);
            }
        }
    }

private:
    unsigned long _owningThread;  // 00
    long _lockCount;             // 04
};

class BSSpinLockGuard
{
public:
    explicit BSSpinLockGuard(BSSpinLock& a_lock) : lock(&a_lock) { lock->Lock(); }
    ~BSSpinLockGuard()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

class BSStorage
{
public:
    struct WriteBuffer
    {
        std::uint8_t unk00[0x10];  // 00
        unsigned char* cursor;        // 10
    };

    virtual ~BSStorage();  // 00
    virtual std::size_t GetSize() const = 0;                       // 01
    virtual std::size_t GetPosition() const = 0;                   // 02
    virtual int Seek(std::size_t a_offset, int a_mode) const = 0;  // 03
    virtual int Read(std::size_t a_size, unsigned char* a_data) const = 0;  // 04
    virtual int Write(std::size_t a_size, const unsigned char* a_data) = 0; // 05

    int ReserveWrite(std::size_t a_size);
    int WriteUnsigned(std::uint32_t a_value);

    void WriteCount(std::uint32_t& a_count, int& a_error)
    {
        if (swapBytes) {
            // Store the count in the byte order requested by the destination.
            BSStorageWord::SwapBytes(a_count);
        }

        if (bufferedWrites && writeBuffer) {
            a_error = ReserveWrite(sizeof(a_count));
            if (a_error == 0) {
                auto* buffer = writeBuffer;
                *reinterpret_cast<std::uint32_t*>(buffer->cursor) = a_count;
                buffer->cursor += sizeof(a_count);
            }
        } else {
            a_error = Write(sizeof(a_count), reinterpret_cast<const unsigned char*>(&a_count));
        }
    }

private:
    std::uint32_t refCount;       // 08
    bool swapBytes;              // 0C
    WriteBuffer* writeBuffer;    // 10
    bool bufferedWrites;         // 18
};

class SaveFileHandleReaderWriter;
class IVirtualMachine;
class UpdateDataEvent;

struct SaveWaitState
{
    SaveWaitState(BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_maxDelay, IVirtualMachine* a_vm)
        : saved(true), storage(a_storage), now(a_now), maxDelay(a_maxDelay), vm(a_vm)
    {}
    bool saved;
    BSStorage* storage;
    std::uint32_t now;
    std::uint32_t maxDelay;
    IVirtualMachine* vm;
};

struct SaveUpdateState
{
    SaveUpdateState(BSStorage* a_storage, std::uint32_t a_now, std::uint32_t a_maxDelay,
        SaveFileHandleReaderWriter* a_handles, IVirtualMachine* a_vm)
        : saved(true), storage(a_storage), now(a_now), maxDelay(a_maxDelay), handles(a_handles), vm(a_vm)
    {}

    int SaveEntry(UpdateDataEvent* const& a_event);

    bool saved;
    BSStorage* storage;
    std::uint32_t now;
    std::uint32_t maxDelay;
    SaveFileHandleReaderWriter* handles;
    IVirtualMachine* vm;
};

class WaitQueue
{
public:
    void SaveEntries(SaveWaitState& a_state);

    std::uint8_t unk00[0x10]; // 00
    std::uint32_t count;     // 10
    std::uint32_t unk14;     // 14
};

class UpdateQueue
{
public:
    UpdateDataEvent** entries; // 00
    std::uint8_t unk08[8];      // 08
    std::uint32_t count;       // 10
    std::uint32_t unk14;       // 14
};

class SkyrimVM
{
public:
    bool SaveScheduledEvents(SaveFileHandleReaderWriter* a_handles, BSStorage* a_storage);

private:
    // noexcept: non-throwing operation matching the target signature
    std::uint32_t GetCurrentVMTime() noexcept;
    // noexcept: non-throwing operation matching the target signature
    std::uint32_t GetCurrentVMMenuModeTime() noexcept;
    // noexcept: non-throwing operation matching the target signature
    std::uint32_t GetCurrentVMGameTime() noexcept;

    std::uint8_t unk000[0x210];          // 000
    IVirtualMachine* impl;             // 210
    std::uint8_t unk218[0x494];          // 218
    BSSpinLock queuedWaitEventLock;    // 6AC
    std::uint8_t unk6B4[4];              // 6B4
    WaitQueue queuedWaitCalls;         // 6B8
    WaitQueue queuedWaitMenuModeCalls;  // 6D0
    WaitQueue queuedWaitGameCalls;      // 6E8
    std::uint8_t unk700[0x24];           // 700
    BSSpinLock queuedOnUpdateEventLock; // 724
    std::uint8_t unk72C[4];              // 72C
    UpdateQueue queuedOnUpdateEvents;    // 730
    UpdateQueue queuedOnUpdateGameEvents; // 748
};
