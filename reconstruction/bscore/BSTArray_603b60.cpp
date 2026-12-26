// Source exposure: mixed (2013 linker map names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// 0x603b60 BSTArray_603b60<Element603b60>::SetSize
// CI hash: 0x603b60 ?SetSize@?$BSTArray_603b60@UElement603b60@@@@QEAA_NI@Z
// Adapted bodies: BSTArray_603b60::SetSize and BSTArray_603b60::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp; the bodies stand in the header.
#include "BSTArray_603b60.h"

// Resizes an array of point pairs; the body is in the template.
template bool BSTArray_603b60<Element603b60>::SetSize(std::uint32_t);
