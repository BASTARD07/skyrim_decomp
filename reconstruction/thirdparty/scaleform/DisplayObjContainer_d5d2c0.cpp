// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: DisplayObjContainer::CalcDisplayListHitTestMaskArray.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-root-includes.json
// 0xd5d2c0 DisplayObjContainer::CalcDisplayListHitTestMaskArray
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142200000_8_o2.cpp:479
// Adapted bodies: DisplayObjContainer::CalcDisplayListHitTestMaskArray, from the sibling file above of momusdigital/f4_decomp@ac7151ed, CC0-1.0
// ptLocal: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hitTestSize, matrix, isReached: GUESS(low); names chosen here
#include "DisplayObjContainer_d5d2c0.h"

// Finds which of the objects a point can reach through their masks. The array stays empty when there is no mask at all.
void DisplayObjContainer::CalcDisplayListHitTestMaskArray(Array<std::uint8_t>* phitTest, const Point& pt, bool testShape) const
{
    const std::size_t n = DisplayList.Size;
    for (std::size_t i = 0; i < n; ++i) {
        const DisplayObjectBase* mask = DisplayList.pData[i];
        if (mask->ClipDepth > 0) {
            if (phitTest->Size == 0) {
                // Everything can be reached until a mask says otherwise.
                if (n >= phitTest->Capacity) {
                    phitTest->Reserve(phitTest, n + (n >> 2));
                }
                std::size_t& hitTestSize = phitTest->Size;
                hitTestSize = n;
                memset(phitTest->pData, 1, hitTestSize);
            }

            Matrix2x4 matrix = mask->Matrix;
            Point     ptLocal;
            matrix.TransformByInverse(&ptLocal, pt);
            std::uint8_t& isReached = phitTest->pData[i];
            isReached = mask->HitTest(ptLocal, true);

            // Everything that the mask covers is reached exactly where the mask is.
            std::size_t j;
            for (j = i + 1; j < n; ++j) {
                const DisplayObjectBase* object = DisplayList.pData[j];
                if (object && object->Depth > mask->ClipDepth) {
                    break;
                }
                phitTest->pData[j] = phitTest->pData[i];
            }
            i = j - 1;
        }
    }
}
