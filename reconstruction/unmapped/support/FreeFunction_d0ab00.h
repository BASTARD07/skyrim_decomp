// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond0ab00, Owner_d0ab00, Resource_d0ab00, Text_d0ab00, unknown, storage, resource, text, Retain_d0ab00, Release_d0ab00, Assign_d0ab00, g_default_d0ab00: GUESS(low)
#pragma once

struct Resource_d0ab00;
struct Text_d0ab00 {
    void* storage;
};

struct Owner_d0ab00 {
    unsigned char unknown[0x48];
    Resource_d0ab00* resource;
    Text_d0ab00 text;
};

extern "C" {
    void Retain_d0ab00(Resource_d0ab00*);
    void Release_d0ab00(Resource_d0ab00*);
    void Assign_d0ab00(Text_d0ab00*, const char*);
    extern const char g_default_d0ab00[];
}

void Functiond0ab00(Owner_d0ab00* owner, Resource_d0ab00* resource, const char* text);
