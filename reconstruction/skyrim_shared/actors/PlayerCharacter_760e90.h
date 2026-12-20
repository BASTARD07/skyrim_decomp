// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, SetUpOnce, g_memoryManager, g_memoryManagerState: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function760e90, BSAnimationGraphManager, BSTSmartPointer, Instance, _ptr, refCount, operator=, unk0C: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemoryManager
{
public:
    static MemoryManager& Instance();
    void SetUpOnce(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

inline MemoryManager& MemoryManager::Instance()
{
    if (g_memoryManagerState != 2) {
        g_memoryManager.SetUpOnce(&g_memoryManagerState);
    }
    return g_memoryManager;
}

class BSAnimationGraphManager
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0x10, true);
    }
    static void operator delete(void* a_ptr);

    BSAnimationGraphManager(void* a_owner, std::uint32_t a_arg);
    virtual ~BSAnimationGraphManager();

    // volatile: reference count is updated atomically across threads.
    volatile long refCount;  // 08
    std::uint8_t unk0C[0x244];
};
static_assert(sizeof(BSAnimationGraphManager) == 0x250, "animation graph manager size");

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_ptr)
    {
        T* const incoming = a_ptr;
        T* const previous = _ptr;
        if (incoming != previous) {
            if (incoming) {
                _InterlockedIncrement(&incoming->refCount);  // Adds a strong reference when adopting the new manager.
            }
            _ptr = incoming;
            if (previous && _InterlockedExchangeAdd(&previous->refCount, -1) == 1) {  // Drops the previous strong reference atomically.
                delete previous;
            }
        }
        return *this;
    }

    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

class PlayerCharacter
{
public:
    bool Function760e90(BSTSmartPointer<BSAnimationGraphManager>& a_out);
};

// The 0x38 bytes before the PlayerCharacter subobject are the host prefix passed as the manager owner.
