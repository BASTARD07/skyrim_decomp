// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x9a1230 Function_9a1230::~Function_9a1230
// CI hash: 0x9a1230 ??1Function_9a1230@@QEAA@XZ
#include "Function_9a1230.h"

// guess: destructor of a paged queue; destroys each element and frees the pages.
Function_9a1230::~Function_9a1230()
{
    while (count != 0u) {
        front->~Elem9a1230();
        ++front;
        Page9a1230* page = headPage;
        Page9a1230** nextSlot = &page->next;
        if (front >= reinterpret_cast<Elem9a1230*>(nextSlot)) {
            ReleaseHeadPage(page, *nextSlot);
        }
        --count;
    }

    while (headPage != nullptr) {
        Page9a1230* page = headPage;
        ReleaseHeadPage(page, page->next);
    }

    tailNextPtr = &headPage;
    tailPage = nullptr;
    unk28 = nullptr;
    front = nullptr;

    while (freePages != nullptr) {
        Page9a1230* page = freePages;
        Page9a1230* nextPage = page->next;
        FreePage(page);
        freePages = nextPage;
    }
}
