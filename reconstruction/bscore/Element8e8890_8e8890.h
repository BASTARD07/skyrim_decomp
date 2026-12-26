// Source exposure: mixed (2013 linker map names; community headers; sibling game-code bodies, fo4-private@1b765c70, through the included bscore/BSTArray_861a30.h and the merged bsshader/ShadowSceneNode_R5CB.h and bscore/BSTArray_4f8890.h; the pinned image listing).
// Code origin: twin of 0x861a30 (reconstruction/bscore/BSTArray_861a30.h): the same array template with another element; checked against the pinned image listing. The unit was written by unwit1 (closed pull request #3923) and is taken over here.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425 (as the merged bsshader/BSShadowLight_R5CB.cpp names it for SetSize; the sibling text was not checked for this unit)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:427
// Element8e8890, unk00, unk10, unk1C: GUESS(low) STANDIN; the element type is not identified
// BSTArray::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the adapted body, credited as the merged reconstruction/bsshader/ShadowSceneNode_R5CB.h and its units credit it
// Adapted bodies: the compared body, from its twin 0x861a30 (reconstruction/bscore/BSTArray_861a30.h), which follows BSTArray::SetSize of reconstruction/bsshader/ShadowSceneNode_R5CB.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "BSTArray_861a30.h"

// One array element. Combat pathing code at 0x8e5530 fills such elements and stores three floats from 0x10 on, which looks like a point.
struct Element8e8890
{
    Element8e8890() {}

    std::uint8_t unk00[0x10];  // 00
    Point861a30 unk10;         // 10
    std::uint32_t unk1C;       // 1C
};
static_assert(offsetof(Element8e8890, unk10) == 0x10, "Element8e8890::unk10 offset");
static_assert(sizeof(Element8e8890) == 0x20, "Element8e8890 size");
