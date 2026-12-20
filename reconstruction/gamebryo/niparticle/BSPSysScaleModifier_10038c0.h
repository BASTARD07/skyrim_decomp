// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifier::LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// EnsureInit: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiRefObject, _refCount, DeleteThis: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_memoryManager, g_memoryManagerState, ParticleScaleData, ParticleScaleData::LoadBinary, scaleData: GUESS(low); the allocation size, the member offset and the callee are read from the listing
// BSPSysScaleModifier, NiObject: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class NiStream;

// The general heap and the word that tracks its one-time setup, as the sibling unit in bssystem declares them.
struct MemoryManager
{
    void EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::int32_t a_alignment, bool a_alignmentRequired);
};
extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerState;

// Only the part of the counted reference this unit needs: the refcount word and the release slot.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    std::uint32_t _refCount;  // 08
};

class NiObject : public NiRefObject
{
public:
    ~NiObject() override;
};

// Base view: the size is fixed by the sibling layout (0x30) so the member below lands at 0x30.
class NiPSysModifier : public NiObject
{
public:
    void LoadBinary(NiStream* a_stream);

    std::uint8_t unk10[0x20];  // 10
};
static_assert(sizeof(NiPSysModifier) == 0x30, "NiPSysModifier size");

// Counted pointer, with the retain and release paths of the community header.
template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_object)
    {
        T* old = _ptr;
        if (old != a_object) {
            if (a_object) {
                // atomic reference count increment, as in the community retain path
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->_refCount));  // volatile: the interlocked intrinsic takes a volatile long pointer
            }
            _ptr = a_object;
            if (old) {
                // atomic reference count decrement, as in the community release path
                if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&old->_refCount), -1) == 1) {  // volatile: the interlocked intrinsic takes a volatile long pointer
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }

    T* operator->() const { return _ptr; }

private:
    T* _ptr;  // 00
};

// The scale curve the modifier holds: a counted object built on the general heap.
class ParticleScaleData : public NiRefObject
{
public:
    static void* operator new(std::size_t a_size)
    {
        if (g_memoryManagerState != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerState);
        }
        return g_memoryManager.Allocate(a_size, 0, false);
    }

    ParticleScaleData();
    void LoadBinary(NiStream* a_stream);

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(ParticleScaleData) == 0x20, "allocation size from the listing");

class BSPSysScaleModifier : public NiPSysModifier
{
public:
    void LoadBinary(NiStream* a_stream);  // compared: 0x10038c0

    NiPointer<ParticleScaleData> scaleData;  // 30
};
static_assert(sizeof(BSPSysScaleModifier) == 0x38, "BSPSysScaleModifier size");
static_assert(offsetof(BSPSysScaleModifier, scaleData) == 0x30, "BSPSysScaleModifier::scaleData offset");
