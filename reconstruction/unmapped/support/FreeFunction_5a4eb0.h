// Source exposure: mixed (community library source: nothings/stb@21866938 stb_image.h, MIT option, also through FreeFunction_5a60a0.h and Owner5a7680_5a7680.h, labelled there; the sibling decompilation; the pinned image listing).
// Code origin: declarations for the body in the .cpp.
// SPDX-License-Identifier: MIT (stb, Copyright (c) 2017 Sean Barrett; full text: licenses/stb.txt)
// stbi__parse_huffman_block: COMMUNITY(nothings/stb@21866938dc8288aec83f31bb02e655a0d3847cd7, MIT)
#pragma once

#include "FreeFunction_5a60a0.h"
#include "Owner5a7680_5a7680.h"

namespace StbImageA
{
extern const int stbi__zlength_base[31];  // data: 0x20b4470
extern const int stbi__zlength_extra[31];  // data: 0x20b44f0
extern const int stbi__zdist_base[32];  // data: 0x20b4570
extern const int stbi__zdist_extra[32];  // data: 0x20b45f0
int stbi__zexpand(stbi__zbuf *z, char *zout, int n);  // at 0x5a7590
int stbi__parse_huffman_block(stbi__zbuf *a);  // compared: 0x5a4eb0
}  // namespace StbImageA
