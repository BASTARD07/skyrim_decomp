// Source exposure: mixed (names from the sibling momusdigital/f4_decomp@ac7151ed; community headers; the pinned image listing).
// Code origin: the sort restates the merged thirdparty/scaleform/ReadingOrderLess_d3bec0.h for a list of characters; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1420f0000_5_f4.cpp:9 (read for the names and the compared member; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:153 resembles Swap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:161 resembles Swap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142154970.cpp:68 resembles Swap (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; comments there credit parts of that file to Scaleform source)
// TabIndexSortFunctor, Alg, Swap: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// GFxASCharacter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the sibling calls the class InteractiveObject
// GRefCountNTSImpl, GPtr, get, GArrayData, data: from GRefCountImplCore.h, labelled there
// start, end, less, a, b, temp, stack, base, limit, pivot, i, j: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// QuickSortSliced, Array, Less, array, index, kThreshold, stackTop, length: GUESS(low); as in the merged ReadingOrderLess_d3bec0.h
// unk10: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CharacterArray, items, tabIndex: GUESS(low); names chosen here
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"

// Partial view: a character of a movie that the user can reach with the tab key.
class GFxASCharacter : public GRefCountNTSImpl
{
public:
    std::uint8_t unk10[0xDC];  // 10
    std::int16_t tabIndex;     // EC, the place in the tab order
};
static_assert(offsetof(GFxASCharacter, tabIndex) == 0xEC, "GFxASCharacter::tabIndex offset");

// Orders characters by their place in the tab order.
class TabIndexSortFunctor
{
public:
    // True when a comes before b.
    bool operator()(const GFxASCharacter* a, const GFxASCharacter* b) const { return a->tabIndex < b->tabIndex; }
};

// A list of counted characters.
struct CharacterArray
{
    // Returns the entry at the index.
    GPtr<GFxASCharacter>& operator[](std::ptrdiff_t index) { return items.data[index]; }

    GArrayData<GPtr<GFxASCharacter>> items;  // 00
};

namespace Alg
{
    // Exchanges two entries through a temporary one.
    template <class T>
    inline void Swap(T& a, T& b)
    {
        T temp(a);
        a = b;
        b = temp;
    }

    // Sorts array[start, end) without recursion: quick sort with the median of three,
    // insertion sort for short ranges.
    template <class Array, class Less>
    void QuickSortSliced(Array& array, std::size_t start, std::size_t end, Less less)
    {
        constexpr std::ptrdiff_t kThreshold = 9;

        if (end - start < 2) {
            return;
        }

        std::ptrdiff_t  stack[80];
        std::ptrdiff_t* stackTop = stack;
        std::ptrdiff_t  base = static_cast<std::ptrdiff_t>(start);
        std::ptrdiff_t  limit = static_cast<std::ptrdiff_t>(end);

        for (;;) {
            const std::ptrdiff_t length = limit - base;
            if (length > kThreshold) {
                const std::ptrdiff_t pivot = base + length / 2;
                Swap(array[base], array[pivot]);

                std::ptrdiff_t i = base + 1;
                std::ptrdiff_t j = limit - 1;

                if (less(array[j].get(), array[i].get())) {
                    Swap(array[j], array[i]);
                }
                if (less(array[base].get(), array[i].get())) {
                    Swap(array[base], array[i]);
                }
                if (less(array[j].get(), array[base].get())) {
                    Swap(array[j], array[base]);
                }

                for (;;) {
                    do {
                        i++;
                    } while (less(array[i].get(), array[base].get()));
                    do {
                        j--;
                    } while (less(array[base].get(), array[j].get()));

                    if (i > j) {
                        break;
                    }
                    Swap(array[i], array[j]);
                }

                Swap(array[base], array[j]);

                if (j - base > limit - i) {
                    stackTop[0] = base;
                    stackTop[1] = j;
                    base = i;
                } else {
                    stackTop[0] = i;
                    stackTop[1] = limit;
                    limit = j;
                }
                stackTop += 2;
            } else {
                std::ptrdiff_t j = base;
                std::ptrdiff_t i = j + 1;
                for (; i < limit; j = i, i++) {
                    for (; less(array[j + 1].get(), array[j].get()); j--) {
                        Swap(array[j + 1], array[j]);
                        if (j == base) {
                            break;
                        }
                    }
                }
                if (stackTop > stack) {
                    stackTop -= 2;
                    base = stackTop[0];
                    limit = stackTop[1];
                } else {
                    break;
                }
            }
        }
    }
}
