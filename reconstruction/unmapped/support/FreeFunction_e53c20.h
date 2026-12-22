// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione53c20, Prefix_e53c20, Link_e53c20, Item_e53c20, Context_e53c20, unknown, link, payload, check_e53c20, report_e53c20, process_e53c20, message_e53c20: GUESS(low)
#pragma once

struct Prefix_e53c20 {
    unsigned char unknown[32];
};

struct Link_e53c20 {
    unsigned char unknown[72];
};

struct Item_e53c20 : Prefix_e53c20, Link_e53c20 {
    unsigned char payload[1];
};

struct Context_e53c20 {
    unsigned char unknown[16];
    Link_e53c20* link;
};

extern "C" bool check_e53c20(Context_e53c20*, unsigned);
extern "C" void report_e53c20(Context_e53c20*, const char*, unsigned, unsigned);
extern "C" void process_e53c20(void*);
extern "C" const char message_e53c20[];

void Functione53c20(Context_e53c20* context);
