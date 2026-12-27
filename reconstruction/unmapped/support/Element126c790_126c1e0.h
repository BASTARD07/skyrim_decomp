// Source exposure: mixed (type names in the pinned image; the pinned image listing; Element12ea460.h, Element13f49d0.h, Element13f6cf0.h, Element144a1d0.h, Element1477010.h and GrowthAllocator.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template; the vector of 0x126c1e0 is the model and the other seven are the same template for other items.
// Adapted bodies: none; the eight copy constructors are instantiations of the standard header template.
// Element144a1d0, Element1477010, Element12ea460: from Element144a1d0.h, Element1477010.h and Element12ea460.h, labelled there
// Element13f49d0, Element13f6cf0, GrowthAllocator: from Element13f49d0.h, Element13f6cf0.h and GrowthAllocator.h, labelled there
// Element126c790: GUESS(low) STANDIN; stands beside the Element1263eb0 of unmapped/support/Element1263eb0.h, an item of the same size
// Element13350d0, Element126bfa0, unk00: GUESS(low) STANDIN; only the sizes of these items are known here
// _Ucopy, _Xlength: GUESS(low); the names of the standard template's own members
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Element12ea460.h"
#include "Element13f49d0.h"
#include "Element13f6cf0.h"
#include "Element144a1d0.h"
#include "Element1477010.h"
#include "GrowthAllocator.h"

// Very likely the same item as the one in the header named on its label line above. It is kept apart here because that header
// declares the vector's block allocation as a function of its own, while the copy constructor below has the allocation in its own body.
struct Element126c790
{
    std::uint8_t unk00[0x5A8];  // 000
};
static_assert(sizeof(Element126c790) == 0x5A8, "Element126c790 size");

struct Element13350d0
{
    std::uint8_t unk00[0x1B0];  // 000
};
static_assert(sizeof(Element13350d0) == 0x1B0, "Element13350d0 size");

struct Element126bfa0
{
    std::uint8_t unk00[0x60];  // 000
};
static_assert(sizeof(Element126bfa0) == 0x60, "Element126bfa0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
template <>
Element144a1d0* std::vector<Element144a1d0, GrowthAllocator<Element144a1d0>>::_Ucopy<Element144a1d0*>(Element144a1d0*, Element144a1d0*, Element144a1d0*);  // callee at 0x1268a10

template <>
void std::vector<Element126c790, GrowthAllocator<Element126c790>>::_Xlength();  // callee at 0x1274280

template <>
template <>
Element126c790* std::vector<Element126c790, GrowthAllocator<Element126c790>>::_Ucopy<Element126c790*>(Element126c790*, Element126c790*, Element126c790*);  // callee at 0x1268ba0

template <>
template <>
Element1477010* std::vector<Element1477010, GrowthAllocator<Element1477010>>::_Ucopy<Element1477010*>(Element1477010*, Element1477010*, Element1477010*);  // callee at 0x1268c20

template <>
void std::vector<Element13350d0, GrowthAllocator<Element13350d0>>::_Xlength();  // callee at 0x133c6f0

template <>
template <>
Element13350d0* std::vector<Element13350d0, GrowthAllocator<Element13350d0>>::_Ucopy<Element13350d0*>(Element13350d0*, Element13350d0*, Element13350d0*);  // callee at 0x13348a0

template <>
template <>
Element12ea460* std::vector<Element12ea460, GrowthAllocator<Element12ea460>>::_Ucopy<Element12ea460*>(Element12ea460*, Element12ea460*, Element12ea460*);  // callee at 0x1376860

template <>
void std::vector<Element126bfa0, GrowthAllocator<Element126bfa0>>::_Xlength();  // callee at 0x1274160

template <>
template <>
Element126bfa0* std::vector<Element126bfa0, GrowthAllocator<Element126bfa0>>::_Ucopy<Element126bfa0*>(Element126bfa0*, Element126bfa0*, Element126bfa0*);  // callee at 0x1268810

template <>
template <>
Element13f49d0* std::vector<Element13f49d0, GrowthAllocator<Element13f49d0>>::_Ucopy<Element13f49d0*>(Element13f49d0*, Element13f49d0*, Element13f49d0*);  // callee at 0x12688d0

template <>
template <>
Element13f6cf0* std::vector<Element13f6cf0, GrowthAllocator<Element13f6cf0>>::_Ucopy<Element13f6cf0*>(Element13f6cf0*, Element13f6cf0*, Element13f6cf0*);  // callee at 0x1268ca0
