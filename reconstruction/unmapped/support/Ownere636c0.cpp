// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the pinned image listing. Stamped as a twin of matched 0xe2bf20 (unmapped/support/PagedPoolE2bf20): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Generated from matched 0xe2ce70 (unmapped/support/Ownere2ce70). Instance-specific types and layout are inferred.
// SPDX-License-Identifier: CC0-1.0
// 0xe636c0 Ownere636c0::Functione636c0
// CI hash: 0xe636c0 ?Functione636c0@Ownere636c0@@QEAAX_K@Z
// Adapted bodies: none.
#include "Ownere636c0.h"

// Add a page, growing the table by at most one step.
// Guess: the caller passes an index below the capacity after at most one growth step of 16 pages,
// and an empty table starts at zero capacity. The code does not check the allocator's result.
void Ownere636c0::Functione636c0(std::size_t a_pageIndex)
{
    std::uint32_t tag;
    if (a_pageIndex >= pageCapacity) {
        if (pages != nullptr) {
            pages = static_cast<void**>(
                gPagedPoolAllocatorE2bf20->Reallocate(pages, (pageCapacity + 16) * sizeof(void*)));
        } else {
            tag = 138;
            pages = static_cast<void**>(
                gPagedPoolAllocatorE2bf20->Allocate(this, 16 * sizeof(void*), &tag));
        }
        pageCapacity += 16;
    }

    tag = 138;
    pages[a_pageIndex] = gPagedPoolAllocatorE2bf20->Allocate(this, 2048, &tag);
    ++pageCount;
}
