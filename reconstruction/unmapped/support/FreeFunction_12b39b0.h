// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// UploadRequest12b39b0, RequestBase12b39b0, Child12b39b0, UniquePtr12b39b0, MemoryManager12b39b0, gMemoryManager12b39b0, gMemoryManagerState12b39b0, InitMemoryManager12b39b0, FreeMemory12b39b0, Deallocate, Reset, EmitDeletingDtor12b39b0, unk08, ptr, child88, unk90, buffer98, unkA0, a_manager, a_state, a_ptr, a_aligned, a_request: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager12b39b0
{
    void Deallocate(void* a_ptr, bool a_aligned);
};

extern MemoryManager12b39b0 gMemoryManager12b39b0;
extern std::uint32_t gMemoryManagerState12b39b0;

void InitMemoryManager12b39b0(MemoryManager12b39b0* a_manager, std::uint32_t* a_state);

// noexcept: the target's exception data has a __std_terminate unwind state covering the memory manager init and deallocate calls.
inline void FreeMemory12b39b0(void* a_ptr) noexcept
{
    if (a_ptr) {
        if (gMemoryManagerState12b39b0 != 2) {
            InitMemoryManager12b39b0(&gMemoryManager12b39b0, &gMemoryManagerState12b39b0);
        }
        gMemoryManager12b39b0.Deallocate(a_ptr, false);
    }
}

class Child12b39b0
{
public:
    virtual ~Child12b39b0();
};

struct UniquePtr12b39b0
{
    ~UniquePtr12b39b0()
    {
        delete ptr;
    }

    void Reset()
    {
        Child12b39b0* const old = ptr;
        if (old) {
            ptr = nullptr;
            delete old;
        }
    }

    Child12b39b0* ptr;  // 00
};
static_assert(sizeof(UniquePtr12b39b0) == 0x08, "UniquePtr12b39b0 size");

class RequestBase12b39b0
{
public:
    virtual ~RequestBase12b39b0();

    std::uint8_t unk08[0x80];  // 08
};
static_assert(sizeof(RequestBase12b39b0) == 0x88, "RequestBase12b39b0 size");

class UploadRequest12b39b0 : public RequestBase12b39b0
{
public:
    ~UploadRequest12b39b0() override;

    UniquePtr12b39b0 child88;  // 88
    std::uint64_t unk90;       // 90
    void* buffer98;            // 98
    std::uint8_t unkA0[0x20];  // A0
};
static_assert(offsetof(UploadRequest12b39b0, child88) == 0x88, "child88 offset");
static_assert(offsetof(UploadRequest12b39b0, buffer98) == 0x98, "buffer98 offset");
static_assert(sizeof(UploadRequest12b39b0) == 0xC0, "UploadRequest12b39b0 size");

void EmitDeletingDtor12b39b0(UploadRequest12b39b0* a_request);
