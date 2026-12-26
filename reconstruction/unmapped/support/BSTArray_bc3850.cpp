// Source exposure: mixed (the pinned image listing; declarations of merged units, labelled there).
// Code origin: adapted from the merged twin 0x19aac0 (unmapped/support/BSTArray_19aac0) and written from the pinned image listing.
// 0xbc3850 BSTArray_bc3850::~BSTArray_bc3850
// CI hash: 0xbc3850 ??1BSTArray_bc3850@@QEAA@XZ
// Adapted bodies: the compared body is adapted from the merged twin 0x19aac0 (unmapped/support/BSTArray_19aac0).
#include "BSTArray_bc3850.h"

// Destroys each element and frees the array storage.
BSTArray_bc3850::~BSTArray_bc3850()
{
    Element_bc3850* pData = entries;
    if (pData) {
        std::uint32_t uiCount = size;
        if (uiCount) {
            std::size_t n = uiCount;
            do {
                pData->~Element_bc3850();
                ++pData;
                --n;
            } while (n);
        }
        Deallocate();
        size = 0;
    }
}
