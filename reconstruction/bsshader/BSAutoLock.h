// Source exposure: mixed (sibling declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// BSAutoLock: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; the name and the lock-guard shape
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140340000_0_o2.cpp:1011 resembles BSAutoLock::~BSAutoLock (source unopened, CC0-1.0)
#pragma once

// Include this after a declaration of BSSpinLock: some shadow units still declare their own.
class BSAutoLock
{
public:
    explicit BSAutoLock(BSSpinLock* a_lock);
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;
};
