// Source exposure: mixed (pinned image listing; CrashLogger PDB and community declarations; CrashLogger PDB names).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original declaration view from the pinned image and labelled sources.
// Adapted bodies: BSSpinLock::Unlock is similar to CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp (MIT).
// BSSpinLock, Lock, Unlock, BSSpinLockGuard, _owningThread, _lockCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard::lock: GUESS(low)
// BSStorage, GetSize, GetPosition, Seek, Read, Write, swapBytes, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEventFilterMapLock, InventoryEventFilterMap: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveInventoryEventFilters, InventoryFilterMap, SaveEntries, SaveState, WriteBuffer, cursor, writeBuffer, bufferedWrites, ReserveWrite, WriteCount, SavePatcher: GUESS(low)
// capacity, freeCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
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
        unsigned char* cursor;    // 10
    };

    virtual ~BSStorage();  // 00
    virtual std::size_t GetSize() const = 0;                       // 01
    virtual std::size_t GetPosition() const = 0;                   // 02
    virtual int Seek(std::size_t a_offset, int a_mode) const = 0;  // 03
    virtual int Read(std::size_t a_size, unsigned char* a_data) const = 0;  // 04
    virtual int Write(std::size_t a_size, const unsigned char* a_data) = 0; // 05

    int ReserveWrite(std::size_t a_size);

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
                std::memcpy(buffer->cursor, &a_count, sizeof(a_count));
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

class SavePatcher;

struct SaveState
{
    bool saved;
    BSStorage* storage;
    SavePatcher* patcher;
};

class InventoryFilterMap
{
public:
    void SaveEntries(SaveState& a_state);

    std::uint32_t unk00;     // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount; // 08
};

class SkyrimVM
{
public:
    bool SaveInventoryEventFilters(SavePatcher* a_patcher, BSStorage* a_storage);

private:
    std::uint8_t unk000[0x8950]; // 000
    BSSpinLock InventoryEventFilterMapLock; // 8950
    std::uint8_t unk8958[0x8];
    InventoryFilterMap InventoryEventFilterMap; // 8960
};
