// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// LatentPlayerMoverRef: GUESS(low)
// LatentPlayerMoverOwnerBase: GUESS(low)
// LatentPlayerMoverOwner: GUESS(low)
// LatentPlayerMover_dtor_17aecf0: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct LatentPlayerMoverRef {
    virtual ~LatentPlayerMoverRef();

    long refCount;  // 08
};

struct LatentPlayerMoverOwnerBase {
    virtual ~LatentPlayerMoverOwnerBase() {}

    std::uint8_t unk08[0x10];  // 08
};

struct LatentPlayerMoverOwner : LatentPlayerMoverOwnerBase {
    LatentPlayerMoverRef* mover;  // 18

    // inline destructor helper used only by compared 0x17aecf0
    inline ~LatentPlayerMoverOwner() override
    {
        LatentPlayerMoverRef* ptr = mover;
        if (ptr != nullptr) {
            // atomic reference count decrement shared across threads
            std::int32_t previousCount = static_cast<std::int32_t>(_InterlockedExchangeAdd(&ptr->refCount, -1));
            if (previousCount == 1) {
                delete ptr;
            }
        }
    }
};

extern LatentPlayerMoverOwner g_latentPlayerMoverOwner;

void LatentPlayerMover_dtor_17aecf0();
