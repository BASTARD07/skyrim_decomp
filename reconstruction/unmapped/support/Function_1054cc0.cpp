// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: reconstruction from pinned image listing. Stamped as a twin of matched 0x19ab90 (unmapped/support/Function_19ab90): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// 0x1054cc0 Function_1054cc0::~Function_1054cc0
// CI hash: 0x1054cc0 ??1Function_1054cc0@@QEAA@XZ
#include "Function_1054cc0.h"

// guess: destructor of a paged queue; destroys each element and frees the pages.
Function_1054cc0::~Function_1054cc0()
{
    while (count != 0u) {
        front->~Elem1054cc0();
        ++front;
        Page1054cc0* page = headPage;
        Page1054cc0** nextSlot = &page->next;
        if (front >= reinterpret_cast<Elem1054cc0*>(nextSlot)) {
            ReleaseHeadPage(page, *nextSlot);
        }
        --count;
    }

    while (headPage != nullptr) {
        Page1054cc0* page = headPage;
        ReleaseHeadPage(page, page->next);
    }

    tailNextPtr = &headPage;
    tailPage = nullptr;
    unk28 = nullptr;
    front = nullptr;

    while (freePages != nullptr) {
        Page1054cc0* page = freePages;
        Page1054cc0* nextPage = page->next;
        FreePage(page);
        freePages = nextPage;
    }
}
