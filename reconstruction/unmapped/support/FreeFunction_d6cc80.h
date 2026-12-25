// Source exposure: mixed (this project's unit for 0xd81970; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// EntryTarget_d6cc80, Handle_d6cc80, Array_d6cc80: GUESS(low) STANDIN
// Helper_d0a7e0, entry, Release, refCount, unk00, ptr, data, size, capacity, Reserve_d00720, self, owner, newCapacity, Functiond6cc80, value, DestroyRange_d6cc80, count, cur, i, ResizeNoConstruct_d6cc80, newSize, oldSize, slot: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct EntryTarget_d6cc80;

void Helper_d0a7e0(EntryTarget_d6cc80* entry);

struct EntryTarget_d6cc80
{
    void Release()
    {
        if (--refCount == 0) {
            Helper_d0a7e0(this);
        }
    }

    std::uint64_t unk00[2];  // 00
    std::uint32_t refCount;  // 10
};

struct Handle_d6cc80 {
    EntryTarget_d6cc80* ptr;
};

struct Array_d6cc80 {
    Handle_d6cc80* data;
    std::size_t size;
    std::size_t capacity;
};

void Helper_d0a7e0(EntryTarget_d6cc80* entry);


void Reserve_d00720(Array_d6cc80* self, const Array_d6cc80* owner, std::size_t newCapacity);

void Functiond6cc80(Array_d6cc80* self, const Handle_d6cc80* value);

// guess: invokes Helper_d0a7e0 on each non-null handle in reverse order across the range.
static inline void DestroyRange_d6cc80(Handle_d6cc80* data, std::size_t count)
{
    Handle_d6cc80* cur = data + count - 1;
    for (std::size_t i = 0; i < count; ++i, --cur) {
        cur->ptr->Release();
    }
}

// guess: updates array size and capacity without initializing newly appended slots, tearing down removed slots on shrink.
static inline void ResizeNoConstruct_d6cc80(Array_d6cc80* self, std::size_t newSize)
{
    std::size_t oldSize = self->size;
    if (newSize < oldSize) {
        DestroyRange_d6cc80(self->data + newSize, oldSize - newSize);
        if (newSize < (self->capacity >> 1)) {
            Reserve_d00720(self, self, newSize);
        }
    } else if (newSize >= self->capacity) {
        Reserve_d00720(self, self, newSize + (newSize >> 2));
    }
    self->size = newSize;
}
