// Source exposure: mixed (2013 linker map names; community headers; sibling game-code bodies, fo4-private@1b765c70, through the included bscore/BSTArray_861a30.h and the merged bsshader/ShadowSceneNode_R5CB.h and bscore/BSTArray_4f8890.h; the pinned image listing).
// Code origin: twin of 0x861a30 (reconstruction/bscore/BSTArray_861a30.h): the same array template with another element; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3923) and is taken over here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// 0x8e89d0 BSTArray_861a30<Element8e89d0>::SetSize
// CI hash: 0x8e89d0 ?SetSize@?$BSTArray_861a30@UElement8e89d0@@@@QEAA_NI@Z
// Adapted bodies: the compared body, from its twin 0x861a30 (reconstruction/bscore/BSTArray_861a30.h), which follows BSTArray::SetSize of reconstruction/bsshader/ShadowSceneNode_R5CB.h
#include "Element8e89d0_8e89d0.h"

// Resizes an array of 0x20-byte elements that carry a point at 0x10; the body is in the template.
template bool BSTArray_861a30<Element8e89d0>::SetSize(std::uint32_t);
