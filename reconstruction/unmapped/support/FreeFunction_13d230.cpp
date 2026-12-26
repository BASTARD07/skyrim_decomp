// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d230 Function13d230
// Adapted bodies: none.
#include "FreeFunction_13d230.h"

// Reserves storage for at least a_newCap characters, growing on the heap or shrinking back into the inline buffer.
void Function13d230(String_13d230* a_self, std::size_t a_newCap)
{
    const std::size_t oldSize = a_self->size;
    if (oldSize > a_newCap) {
        return;
    }

    const std::size_t oldCap = a_self->capacity;
    if (oldCap == a_newCap) {
        return;
    }

    if (oldCap < a_newCap) {
        const std::size_t sizeIncrease = a_newCap - oldSize;
        if (String_13d230::kMaxSize - oldSize < sizeIncrease) {
            ThrowStringTooLong_10f150();
        }

        const std::size_t masked = a_newCap | String_13d230::kSsoCapacity;
        std::size_t       nextCap = String_13d230::kMaxSize;
        if (masked <= String_13d230::kMaxSize) {
            const std::size_t half = oldCap >> 1u;
            if (oldCap <= String_13d230::kMaxSize - half) {
                const std::size_t geometric = oldCap + half;
                nextCap = (masked < geometric) ? geometric : masked;
            }
        }

        char* const newPtr = static_cast<char*>(Allocate_10ec50(nextCap + 1u));
        a_self->size = a_newCap;
        a_self->capacity = nextCap;
        if (oldCap >= String_13d230::kSsoBufferSize) {
            char* const oldPtr = a_self->ptr;
            std::memcpy(newPtr, oldPtr, oldSize + 1u);
            std::size_t bytes = oldCap + 1u;
            void*       rawPtr = oldPtr;
            if (bytes >= String_13d230::kBigAllocThreshold) {
                bytes += String_13d230::kBigAllocOverhead;
                const std::uintptr_t base = reinterpret_cast<const std::uintptr_t*>(rawPtr)[-1];
                const std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rawPtr) - base;
                if (!(diff >= sizeof(void*) && diff <= String_13d230::kBigAllocOverhead)) {
                    _invalid_parameter_noinfo_noreturn();
                }
                rawPtr = reinterpret_cast<void*>(base);
            }
            ::operator delete(rawPtr, bytes);
            a_self->ptr = newPtr;
        } else {
            std::memcpy(newPtr, a_self->buf, oldSize + 1u);
            a_self->ptr = newPtr;
        }
        a_self->size = oldSize;
    } else if (a_newCap < String_13d230::kSsoBufferSize && oldCap >= String_13d230::kSsoBufferSize) {
        char* const oldPtr = a_self->ptr;
        std::memcpy(a_self->buf, oldPtr, oldSize + 1u);
        std::size_t bytes = a_self->capacity + 1u;
        void*       rawPtr = oldPtr;
        if (bytes >= String_13d230::kBigAllocThreshold) {
            bytes += String_13d230::kBigAllocOverhead;
            const std::uintptr_t base = reinterpret_cast<const std::uintptr_t*>(rawPtr)[-1];
            const std::uintptr_t diff = reinterpret_cast<std::uintptr_t>(rawPtr) - base;
            if (!(diff >= sizeof(void*) && diff <= String_13d230::kBigAllocOverhead)) {
                _invalid_parameter_noinfo_noreturn();
            }
            rawPtr = reinterpret_cast<void*>(base);
        }
        ::operator delete(rawPtr, bytes);
        a_self->capacity = String_13d230::kSsoCapacity;
    }
}
