// Source exposure: mixed (sibling declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (source unopened, CC0-1.0)
#pragma once

// Include this after a declaration of BSSpinLock: some shadow units still declare their own.
class BSAutoLock
{
public:
    // 0x1511980 calls this constructor twice in a row, so the cleanup of the first guard is live during the second call.
    // Its exception data has no entry for that call, but has one for the later calls, which clean up both guards if they
    // throw. The callers 0x150cb10, 0x150e1f0 and 0x150e780 also have no entry for this constructor.
    // noexcept: that exception data; the constructor only spins and yields for a spin lock, so it cannot throw
    explicit BSAutoLock(BSSpinLock* a_lock) noexcept;
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};
