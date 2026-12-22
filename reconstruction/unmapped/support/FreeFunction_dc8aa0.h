// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiondc8aa0, Manager_dc8aa0, Methods_dc8aa0, Container_dc8aa0, slots, release, methods, prefix, first, second, block, manager_dc8aa0, clearFirst_dc8aa0, clearSecond_dc8aa0, finish_dc8aa0: GUESS(low)
#pragma once

struct Manager_dc8aa0;

struct Methods_dc8aa0 {
    void (*slots[12])();
    void (*release)(Manager_dc8aa0*, void*);
};

struct Manager_dc8aa0 {
    Methods_dc8aa0* methods;
};

struct Container_dc8aa0 {
    unsigned char prefix[0x68];
    unsigned char first[0x48];
    unsigned char second[0x58];
    void** block;
};

extern "C" Manager_dc8aa0* manager_dc8aa0;
extern "C" void clearFirst_dc8aa0(void*);
extern "C" void clearSecond_dc8aa0(void*);
extern "C" void finish_dc8aa0(Container_dc8aa0*);

void Functiondc8aa0(Container_dc8aa0* object);
