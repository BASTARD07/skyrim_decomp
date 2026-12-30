// Source exposure: mixed (the pinned image listing; the sibling-derived array declarations of merged units).
// Code origin: the iterator and Erase follow a merged declaration, see Adapted bodies; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ErasableSmallArray2fe780, Element2fe780, IndexOf, Items, Clear, Erase, a_where, a_item, a_other, index, tail, item, unk00: GUESS(low) STANDIN; the engine's array with inline storage for one element of 8 bytes
// ErasableSmallArray2fe780::Iterator: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; follows BSTArrayIterator as declared in reconstruction/bsshader/ShadowSceneNode_R5A.h, a copy constructor and an empty destructor of its own
// BSTArrayBase, BSTSmallArrayHeapAllocator: from bscore/BSTArray_ce0a20.h, labelled there
// Adapted bodies: ErasableSmallArray2fe780::Erase, treated as adapted: shaped like ErasableArray190370::Erase in reconstruction/bscore/ErasableArray190370.h. Changes: for inline storage, the iterator is passed by value and the number of elements behind it has a name.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

// One element, of which only the size is known.
struct Element2fe780
{
    std::uint64_t unk00;  // 00
};

// A growable array that keeps one element in the object.
class ErasableSmallArray2fe780 : public BSTSmallArrayHeapAllocator<8>, public BSTArrayBase
{
public:
    // A place in the array.
    class Iterator
    {
    public:
        explicit Iterator(Element2fe780* a_item) : item(a_item) {}

        // The copy constructor and the destructor are a guess: they explain the room kept for a copy passed by value, and
        // the merged BSTArrayIterator declares both as well.
        Iterator(const Iterator& a_other) : item(a_other.item) {}
        ~Iterator() {}

        Element2fe780* item;  // 00
    };

    // The first element.
    Element2fe780* Items() const { return static_cast<Element2fe780*>(QBuffer()); }

    // The index of the element at a position.
    std::uint32_t IndexOf(Iterator a_where) const { return static_cast<std::uint32_t>(a_where.item - Items()); }

    // Empties the array and keeps its block.
    void Clear()
    {
        if (Items()) {
            iSize = 0;
        }
    }

    // Removes the element at a_where and closes the gap. Returns the position of the element
    // that followed it, or a null position when the array became empty.
    Iterator Erase(Iterator a_where);
};
static_assert(sizeof(ErasableSmallArray2fe780) == 0x18, "ErasableSmallArray2fe780 size");
