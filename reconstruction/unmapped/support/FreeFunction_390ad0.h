// Source exposure: mixed (community declarations; run-time type names of the pinned image; the pinned image listing; declarations of merged headers, labelled there).
// Code origin: adapted from the merged twin 0x3c9d00 (unmapped/support/FreeFunction_3c9d00) and written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ArrayIterator, ItemAt, Resize, Reserve, Append: from unmapped/support/FreeFunction_3c9d00.h, labelled there
// CopyPointerArray, Item390ad0, Item14e9930, source, destination: GUESS(low) STANDIN; the element types are not identified, only that they are stored as pointers
// Adapted bodies: the compared bodies are adapted from the merged twin 0x3c9d00 (unmapped/support/FreeFunction_3c9d00).
#pragma once

#include "FreeFunction_3c9d00.h"

struct Item390ad0;
struct Item14e9930;

// Copies one array of pointers over another.
template <class T>
bool CopyPointerArray(const BSTArray<T*>& source, BSTArray<T*>& destination);  // compared: 0x390ad0

// Copies an array of pointers over another. Returns false when the destination cannot grow to the size of a longer source.
template <class T>
bool CopyPointerArray(const BSTArray<T*>& source, BSTArray<T*>& destination)
{
    if (destination.count >= source.count) {
        std::uint32_t index = 0;
        for (T* const& item : source) {
            ItemAt(destination, index++) = item;
        }
        Resize(destination, source.count);
    } else {
        if (!Reserve(destination, source.count)) {
            return false;
        }
        const std::uint32_t used = destination.count;
        std::uint32_t index = 0;
        for (T* const& item : source) {
            if (index < used) {
                ItemAt(destination, index++) = item;
            } else {
                Append(destination, item);
            }
        }
    }
    return true;
}

