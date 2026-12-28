// Source exposure: mixed (the pinned image listing; the merged bscore/BSSimpleList_254e90.h; F4 sibling, found by a similarity scan only).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e605f0.cpp:162 resembles BSSimpleList::RemoveHead (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// BSSimpleList, m_item, m_pkNext: as in the merged bscore/BSSimpleList_254e90.h, labelled there; declared again because that header has no way to take the first item out
// RemoveHead, a_delete, a_data: GUESS(low); the two arguments are those of RemoveAll in the merged header, and no caller here uses them
#pragma once

// A list whose first element lies in the list itself.
template <class T>
class BSSimpleList
{
public:
    ~BSSimpleList();  // callees at 0x254e90 and 0x258f80 for the lists of TESRegionGrassObjectList and TESRegionObjectList

    // Takes the first item out; the second one moves up into its place. Its old element goes to
    // a_delete when there is one, as in RemoveAll of the merged header.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        BSSimpleList* const second = m_pkNext;
        if (second) {
            m_pkNext = second->m_pkNext;
            m_item = second->m_item;
            second->m_pkNext = nullptr;
            if (a_delete) {
                a_delete(second, a_data);
            } else {
                delete second;
            }
        } else {
            m_item = T();
        }
    }

    T             m_item;    // 00
    BSSimpleList* m_pkNext;  // 08
};
