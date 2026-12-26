// Source exposure: mixed (2013 linker map names; community headers; sibling game-code bodies, fo4-private@1b765c70, through the merged bsshader/ShadowSceneNode_R5CB.h and bscore/BSTArray_4f8890.h; declarations of merged headers, labelled there; the pinned image listing).
// Code origin: BSTArray of the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h, rewritten as members of an array template with the element types of merged headers; checked against the pinned image listing. The bodies were written by unwit1 (closed pull request #3923, drafted with claude-opus-5-6, claude-sonnet-5-6 and claude-haiku-5-5) and are taken over here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// 0x8e8890 BSTArray_8e8890<Element8e8890>::SetSize
// CI hash: 0x8e8890 ?SetSize@?$BSTArray_8e8890@UElement8e8890@@@@QEAA_NI@Z
// 0x8e89d0 BSTArray_8e8890<Element8e89d0>::SetSize
// CI hash: 0x8e89d0 ?SetSize@?$BSTArray_8e8890@UElement8e89d0@@@@QEAA_NI@Z
// Labels: BSTArray_8e8890.h.
// Adapted bodies: BSTArray::SetSize, BSTArray::DestructItems and BSTArray::ConstructDefaultItems, from reconstruction/bsshader/ShadowSceneNode_R5CB.h; the bodies stand in the header.
#include "BSTArray_8e8890.h"

// Resizes an array of 0x20-byte records that combat pathing fills; the body is in the template.
template bool BSTArray_8e8890<Element8e8890>::SetSize(std::uint32_t);

// Resizes an array of 0x20-byte records whose use is not identified; the body is in the template.
template bool BSTArray_8e8890<Element8e89d0>::SetSize(std::uint32_t);
