// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names; declarations from reconstruction/unmapped/support/FreeFunction_20b8d0.h, reconstruction/unmapped/support/FreeFunction_50ee90.h and reconstruction/unmapped/support/Obj20c320.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.cpp); layout from the pinned image listing.
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.cpp) and of 0x20b8d0 (reconstruction/unmapped/support/FreeFunction_20b8d0.cpp).
// 0x20c050 Function20c050
// CI hash: 0x20c050 ?Function20c050@@YAXPEAUEntryDB20c050@@PEAUNode20c320@@@Z
#include "FreeFunction_20c050.h"

// Gives a load request back to the pool. It does the same as Function20b8d0 and serves an entry whose load is cancelled.
inline void ReleaseArgs(Pool20b8d0* a_pool, Entry20b8d0* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= a_pool->entries + 1024) {
        return;
    }

    Functioneb1100(&a_args->unk10);

    std::uint32_t spinCount = 0;
    // atomic index increment into the free list
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_pool->freeIndex, 1));
    // atomic compare-exchange publishes the request once the slot is empty
    while (_InterlockedCompareExchangePointer(&a_pool->freeList[slot], a_args, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // full barrier after the slot is filled
    _mm_mfence();
}

// Carries out the step the entry's control word asks for: drop it, cancel its load, or load it.
void Function20c050(EntryDB20c050* a_db, Node20c320* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry50ee90::kStateMask;
        if (ctrl & ResourceEntry50ee90::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry50ee90::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry50ee90::kReleasing : (ctrl & ~ResourceEntry50ee90::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    a_db->releaseQueues.queuePair.Pending().Append(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntry50ee90::kQueued || ctrl == ResourceEntry50ee90::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry50ee90::kLocked | ResourceEntry50ee90::kCancelled, ctrl);
            if (ctrl == old) {
                Entry20b8d0* args = a_entry->args;
                a_entry->args = nullptr;
                ReleaseArgs(&a_db->argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry50ee90::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry50ee90::kReloading || state == ResourceEntry50ee90::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry50ee90::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry50ee90::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entry20b8d0* args = a_entry->args;
                a_entry->args = nullptr;
                const std::uint32_t error =
                    a_db->LoadEntry_20bed0(a_entry, static_cast<const char*>(args->unk10), *args, state);
                Function20b8d0(&a_db->argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry50ee90::kRefCountMask) | ResourceEntry50ee90::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry50ee90::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry50ee90::kReleasing, locked);
                        if (locked == expected) {
                            a_db->releaseQueues.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry50ee90::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
