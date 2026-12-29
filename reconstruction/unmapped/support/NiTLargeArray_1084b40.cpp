// Source exposure: mixed (pinned image and RTTI, community and sibling declarations, sibling sources and symbol names through the included headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: instantiation of the existing array template as in NiTLargeObjectArray_1084bd0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1084b40 NiTLargeArray<hkNiTriStripsData,NiTNewInterface<hkNiTriStripsData>>::dtor_deleting
// CI hash: 0x1084b40 ??_G?$NiTLargeArray@VhkNiTriStripsData@@V?$NiTNewInterface@VhkNiTriStripsData@@@@@@UEAAPEAXI@Z
// Adapted bodies: none here. NiStream_ee3980.h credits the array and allocator bodies.
#include "NiTLargeArray_1084b40.h"

// Instantiate the strip data array, including its virtual deleting destructor.
template NiTLargeArray<hkNiTriStripsData, NiTNewInterface<hkNiTriStripsData>>::NiTLargeArray(std::uint32_t, std::uint32_t);
