// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15a6f14 Function15a6f14
// 0x15a6f34 Function15a6f34
// 0x15a6f58 Function15a6f58
// 0x15a6f78 Function15a6f78
#include "FreeFunction_15a6f14.h"

void Function15a6f14(uint8_t* first, uint8_t* last) {
    while (first != last && first != --last) {
        uint8_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

void Function15a6f34(uint16_t* first, uint16_t* last) {
    while (first != last && first != --last) {
        uint16_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

void Function15a6f58(uint32_t* first, uint32_t* last) {
    while (first != last && first != --last) {
        uint32_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}

void Function15a6f78(uint64_t* first, uint64_t* last) {
    while (first != last && first != --last) {
        uint64_t tmp = *first;
        *first = *last;
        *last = tmp;
        ++first;
    }
}
