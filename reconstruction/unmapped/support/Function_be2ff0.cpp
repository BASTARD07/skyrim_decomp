// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0xbe2ff0 Function_be2ff0::~Function_be2ff0
// CI hash: 0xbe2ff0 ??1Function_be2ff0@@QEAA@XZ
#include "Function_be2ff0.h"

// guess: destructor of a paged queue; destroys each element and frees the pages.
Function_be2ff0::~Function_be2ff0()
{
    while (count != 0u) {
        front->~Elembe2ff0();
        ++front;
        Pagebe2ff0* page = headPage;
        Pagebe2ff0** nextSlot = &page->next;
        if (front >= reinterpret_cast<Elembe2ff0*>(nextSlot)) {
            ReleaseHeadPage(page, *nextSlot);
        }
        --count;
    }

    while (headPage != nullptr) {
        Pagebe2ff0* page = headPage;
        ReleaseHeadPage(page, page->next);
    }

    tailNextPtr = &headPage;
    tailPage = nullptr;
    unk28 = nullptr;
    front = nullptr;

    while (freePages != nullptr) {
        Pagebe2ff0* page = freePages;
        Pagebe2ff0* nextPage = page->next;
        FreePage(page);
        freePages = nextPage;
    }
}
