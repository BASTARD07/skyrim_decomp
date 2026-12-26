// Source exposure: mixed (public-domain library source: stb_image; the pinned image listing; through FreeFunction_15dc300.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: adapted from stb_image stbi__init_zdefaults.
// SPDX-License-Identifier: Unlicense
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x15d88d0 stbi__init_zdefaults
// CI hash: 0x15d88d0 ?stbi__init_zdefaults@@YAXXZ
// Adapted bodies: none
#include "FreeFunction_15d88d0.h"

// Fills the default deflate Huffman code-length tables.
void stbi__init_zdefaults() {
    int i;
    for (i = 0; i <= 143; ++i) stbi__zdefault_length[i] = 8;
    for (; i <= 255; ++i) stbi__zdefault_length[i] = 9;
    for (; i <= 279; ++i) stbi__zdefault_length[i] = 7;
    for (; i <= 287; ++i) stbi__zdefault_length[i] = 8;
    for (i = 0; i <= 31; ++i) stbi__zdefault_distance[i] = 5;
}
