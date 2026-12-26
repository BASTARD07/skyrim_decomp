// Source exposure: mixed (2013 linker map and CrashLogger PDB names; declarations of merged headers, labelled there; the pinned image listing).
// Code origin: adapted from the merged BSTArrayResizeConstruct::Op773050 (reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp), rewritten as members of the array template; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3688, drafted with claude-opus-5-6, claude-sonnet-5-6 and claude-haiku-5-5) and is taken over here.
// SPDX-License-Identifier: CC0-1.0
// 0x603b60 BSTArray_1251cc0<Element603b60>::SetSize
// CI hash: 0x603b60 ?SetSize@?$BSTArray_1251cc0@UElement603b60@@@@QEAA_NI@Z
// 0xff9a30 BSTArray_1251cc0<NiFrustumPlanes>::SetSize
// CI hash: 0xff9a30 ?SetSize@?$BSTArray_1251cc0@UNiFrustumPlanes@@@@QEAA_NI@Z
// 0x1251cc0 BSTArray_1251cc0<MovementErrorFrame>::SetSize
// CI hash: 0x1251cc0 ?SetSize@?$BSTArray_1251cc0@VMovementErrorFrame@@@@QEAA_NI@Z
// Labels: BSTArray_1251cc0.h.
// Adapted bodies: BSTArray_1251cc0::SetSize and BSTArray_1251cc0::Grow, from BSTArrayResizeConstruct::Op773050 in reconstruction/unmapped/wrappers/BSTArrayResizeConstruct.cpp; the bodies stand in the header.
#include "BSTArray_1251cc0.h"

// Resizes an array of point pairs; the body is in the template.
template bool BSTArray_1251cc0<Element603b60>::SetSize(std::uint32_t);

// Resizes the planes of a compound frustum (guess: every user is a method of BSCompoundFrustum).
template bool BSTArray_1251cc0<NiFrustumPlanes>::SetSize(std::uint32_t);

// Resizes the frames of a movement error tracker (guess: the element type is taken from the array's reader).
template bool BSTArray_1251cc0<MovementErrorFrame>::SetSize(std::uint32_t);
