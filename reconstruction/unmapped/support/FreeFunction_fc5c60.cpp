// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfc5c60 Functionfc5c60
// Adapted bodies: none.
#include "FreeFunction_fc5c60.h"

#include <intrin.h>

// Performs a 64-bit atomic compare-and-exchange on a tagged link with a full memory fence.
inline bool CompareExchangeLink(MarkablePtr_fc5c60* a_dest, long long a_exchange, long long a_comparand)
{
    // Atomically swap the tagged node pointer in the lock-free list.
    const bool swapped = _InterlockedCompareExchange64(&a_dest->raw, a_exchange, a_comparand) == a_comparand;
    // Order subsequent hazard-pointer updates after the atomic exchange.
    _mm_mfence();
    return swapped;
}

// Removes a matching node from a lock-free list, releases its payload, and clears hazard slots.
bool Functionfc5c60(Context_fc5c60* a_self, std::uint32_t a_key, void* a_out)
{
    bool removed;
    while (true) {
        if (!a_self->Find_fc49c0(a_key, a_out)) {
            removed = false;
            break;
        }

        const MarkablePtr_fc5c60 expected(a_self->next30.GetPtr(), false);
        const MarkablePtr_fc5c60 marked(a_self->next30.GetPtr(), true);
        const long long          expectedRaw = expected.raw;
        const long long          markedRaw = marked.raw;
        if (!CompareExchangeLink(&a_self->curr28.GetPtr()->next10, markedRaw, expectedRaw)) {
            continue;
        }

        const MarkablePtr_fc5c60 oldCurr(a_self->curr28.GetPtr(), false);
        const long long          oldCurrRaw = oldCurr.raw;
        const long long          nextRaw = expected.raw;
        if (CompareExchangeLink(a_self->prevNext20, nextRaw, oldCurrRaw)) {
            Node_fc5c60* const   node = a_self->curr28.GetPtr();
            RefObj_fc5c60* const value = node->value08;
            if (value != nullptr) {
                node->value08 = nullptr;
                // Decrement the intrusive reference count and destroy on the final release.
                if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&value->refCount08), -1) == 1) {
                    delete value;
                }
            }

            node->nextRetired08 = a_self->retiredHead38;
            a_self->retiredHead38 = node;
            ++a_self->retiredCount40;
            if (a_self->retiredCount40 == a_self->owner00->threshold20) {
                a_self->Reclaim_fc5de0();
            }
        } else {
            a_self->Find_fc49c0(a_key, a_out);
        }

        a_self->owner00->Slot0F();
        removed = true;
        break;
    }

    *a_self->hazard08 = nullptr;
    *a_self->hazard10 = nullptr;
    *a_self->hazard18 = nullptr;
    return removed;
}
