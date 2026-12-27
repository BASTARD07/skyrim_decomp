// Source exposure: mixed (the pinned image listing; community declarations; the counted pointer of the included merged header; gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there).
// Code origin: explicit instantiation of the member in NiTObjectArray_ee3760.h, written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiTObjectArray_ee3760, RemoveAt, a_index, element, Elementee3760, Elementeecad0, Elementf53ca0, Elementfe1e70: GUESS(low); our names; the array has the layout of the engine's object arrays
// NiPointer, NiRefObject: from gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h, labelled there
// NiTArray::_data, NiTArray::_capacity, NiTArray::_freeIdx, NiTArray::_size, NiTArray::_growthSize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiTStringTemplateMap_f7e1e0.h"

// The four arrays hold counted objects of different classes, which are not known; each class below stands in for one.
// gamebryo/nimain/NiNode_ee1f20.h has a template for such an array whose RemoveAt it marks as external at 0xee3760; with that
// body the four functions do not come out equal, so the array is declared here.
class Elementee3760 : public NiRefObject
{
};

class Elementeecad0 : public NiRefObject
{
};

class Elementf53ca0 : public NiRefObject
{
};

class Elementfe1e70 : public NiRefObject
{
};

// An array of counted pointers that keeps the number of entries in use apart from the entries that hold an object.
template <class T>
class NiTObjectArray_ee3760
{
public:
    virtual ~NiTObjectArray_ee3760();  // 00

    // Takes the object at a_index out of the array and returns it, or returns an empty pointer past the
    // last entry in use. Removing the last entry in use shrinks that range by one.
    T RemoveAt(std::uint32_t a_index)
    {
        if (a_index >= _freeIdx) {
            return T();
        }
        T element = _data[a_index];
        _data[a_index] = T();
        if (element != T()) {
            --_size;
        }
        if (a_index == static_cast<std::uint16_t>(_freeIdx - 1)) {
            --_freeIdx;
        }
        return element;
    }

    T*            _data;        // 08
    std::uint16_t _capacity;    // 10
    std::uint16_t _freeIdx;     // 12
    std::uint16_t _size;        // 14
    std::uint16_t _growthSize;  // 16
};
static_assert(sizeof(NiTObjectArray_ee3760<NiPointer<Elementee3760>>) == 0x18, "NiTObjectArray_ee3760 size");
