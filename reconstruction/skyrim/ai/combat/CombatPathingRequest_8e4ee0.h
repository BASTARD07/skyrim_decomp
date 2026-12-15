// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original implementation based on the pinned game build; the path reference types follow CombatPathingRequest_8e4f90.h.
// SPDX-License-Identifier: CC0-1.0
// CombatPathingRequest, CombatPathingRequest::Function8e4ee0, PathingRequest, PathingRequest::Copy11cbb10, CombatPath8e4ee0, CombatPathRef8e4ee0, ~CombatPath8e4ee0, DecRef, refCount, path, _ptr, unk100, unk104, unk108, unk04, unk08, a_dest: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Atomic increment of a 32-bit counter (compiler intrinsic).
extern "C" long _InterlockedIncrement(long volatile* a_addend);
// Atomic decrement of a 32-bit counter (compiler intrinsic).
extern "C" long _InterlockedDecrement(long volatile* a_addend);

class CombatPath8e4ee0
{
public:
    ~CombatPath8e4ee0();
    static void operator delete(void* a_block, std::size_t a_size);

    void DecRef()
    {
        // atomic: path objects are shared across threads
        if (_InterlockedDecrement(&refCount) == 0) {  // atomic release of the count
            delete this;
        }
    }

    long         refCount;
    std::uint8_t unk04[0xAC];
};
static_assert(sizeof(CombatPath8e4ee0) == 0xB0, "path object size is part of the sized delete");

class CombatPathRef8e4ee0
{
public:
    CombatPathRef8e4ee0& operator=(const CombatPathRef8e4ee0& a_other)
    {
        CombatPath8e4ee0* incoming = a_other._ptr;
        CombatPath8e4ee0* old = _ptr;
        if (incoming != old) {
            if (incoming) {
                // atomic: path objects are shared across threads
                _InterlockedIncrement(&incoming->refCount);  // atomic acquire of the count
            }
            _ptr = incoming;
            if (old) {
                old->DecRef();
            }
        }
        return *this;
    }

    CombatPath8e4ee0* _ptr;
};

class PathingRequest
{
public:
    virtual ~PathingRequest();

    void Copy11cbb10(PathingRequest* a_dest);

    std::uint8_t unk08[0xF8];  // 08
};

class CombatPathingRequest : public PathingRequest
{
public:
    void Function8e4ee0(CombatPathingRequest* a_dest);

    std::uint32_t      unk100;  // 100
    std::uint32_t      unk104;  // 104
    std::uint32_t      unk108;  // 108
    std::uint8_t       unk10C[0x4];  // 10C
    CombatPathRef8e4ee0 path;  // 110
};
static_assert(offsetof(CombatPathingRequest, unk100) == 0x100, "unk100 offset");
static_assert(offsetof(CombatPathingRequest, path) == 0x110, "path offset");
