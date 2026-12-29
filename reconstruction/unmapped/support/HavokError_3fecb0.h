// Source exposure: mixed (sibling source f4_decomp; the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; the sources the included headers name).
// Code origin: written from the pinned image listing; the class follows the merged unmapped/support/HavokError_3fe3e0.h, and the name of the file is taken apart as in its isReportEnabled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: disableReport, its first two calls, from HavokError::isReportEnabled in unmapped/support/HavokError_3fe3e0.h, which adapts momusdigital/f4_decomp@ac7151ed (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140630000_5_o2.cpp:540
// HavokError_3fecb0: STANDIN EXE_RTTI; a view of HavokError, whose table holds the function in slot 0x9
// HavokError::message, hkError::setEnabled, hkError::isEnabled, hkError::enableAll, HavokError::disableReport, HavokError::hkFileLine, HavokError::m_disabledReports, m_file, m_line: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the merged unmapped/support/HavokError_3fe3e0.h
// AppendCopy, DuplicateString, a_message, a_id, a_description, a_enabled, a_file, a_line, a_place, a_array, a_element, a_text, extension, name, entry, T: GUESS(low)
// hkError, Message, hkBool, hkArray, hkArrayUtil, hkContainerHeapAllocator, copyConstruct, kCapacityMask, _data, _size, _capacityAndFlags, _splitpath_s, strcat_s: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/support/HavokError_3fe3e0.h"

char* DuplicateString(const char* a_text);  // callee at 0xaa5e80, declared only

// Adds a copy of an element at the end. It copies through copyConstruct, as the array does for a run of elements; the
// merged pushBackCopy builds the one element directly.
template <class T>
inline void AppendCopy(hkArray<T>& a_array, const T& a_element)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArray<T>::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    hkArray<T>::copyConstruct(a_array._data + a_array._size, 1, &a_element);
    ++a_array._size;
}

// The game's receiver of the messages of the physics engine. Declared again because the hkFileLine of the merged
// HavokError has no placement new of its own; a view with only the first of its arrays.
class HavokError_3fecb0 : public hkError
{
public:
    // A place in the source, by the name of the file alone.
    struct hkFileLine
    {
        // Builds an element of an array in its place.
        // noexcept: the image tests the place for null before it copies the element there
        static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

        const char* m_file;  // 00
        int         m_line;  // 08
    };

    int    message(Message a_message, int a_id, const char* a_description, const char* a_file, int a_line) override;  // 03
    void   setEnabled(int a_id, hkBool a_enabled) override;                                                          // 04
    hkBool isEnabled(int a_id) override;                                                                             // 05
    void   enableAll() override;                                                                                     // 06

    virtual void disableReport(const char* a_file, int a_line);  // 09, compared: 0x3fecb0

    hkArray<hkFileLine> m_disabledReports;  // 10
};
static_assert(sizeof(HavokError_3fecb0::hkFileLine) == 0x10, "HavokError_3fecb0::hkFileLine size");
static_assert(offsetof(HavokError_3fecb0, m_disabledReports) == 0x10, "HavokError_3fecb0::m_disabledReports offset");
