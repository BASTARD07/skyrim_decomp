// Source exposure: mixed (2013 linker map names; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// 0xff9a30 BSTArray_ff9a30<NiFrustumPlanes>::SetSize
// CI hash: 0xff9a30 ?SetSize@?$BSTArray_ff9a30@UNiFrustumPlanes@@@@QEAA_NI@Z
// Adapted bodies: BSTArray_ff9a30::SetSize and BSTArray_ff9a30::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp; the bodies stand in the header.
#include "BSTArray_ff9a30.h"

// Resizes the planes of a compound frustum; the body is in the template.
template bool BSTArray_ff9a30<NiFrustumPlanes>::SetSize(std::uint32_t);
