// Source exposure: mixed (2013 linker map names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// 0x1251cc0 BSTArray_1251cc0<MovementErrorFrame>::SetSize
// CI hash: 0x1251cc0 ?SetSize@?$BSTArray_1251cc0@VMovementErrorFrame@@@@QEAA_NI@Z
// Adapted bodies: BSTArray_1251cc0::SetSize and BSTArray_1251cc0::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp; the bodies stand in the header.
#include "BSTArray_1251cc0.h"

// Resizes the frames of a movement error tracker; the body is in the template.
template bool BSTArray_1251cc0<MovementErrorFrame>::SetSize(std::uint32_t);
