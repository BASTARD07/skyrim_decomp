// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond11a20, Resource_d11a20, prefix, refs, Payload_d11a20, first, second, Source_d11a20, resource, payload, Destination_d11a20, Release_d11a20, CopyFirst_d11a20, CopySecond_d11a20: GUESS(low)
#pragma once

struct Resource_d11a20 {
    char prefix[16];
    unsigned refs;
};

struct Payload_d11a20 {
    char first[24];
    char second[8];
};

struct Source_d11a20 {
    Resource_d11a20** resource;
    Payload_d11a20* payload;
};

struct Destination_d11a20 {
    Resource_d11a20* resource;
    Payload_d11a20 payload;
};

extern "C" {
    void Release_d11a20(Resource_d11a20*);
    void CopyFirst_d11a20(void*, const void*);
    void CopySecond_d11a20(void*, const void*);
}

void Functiond11a20(Destination_d11a20* dest, const Source_d11a20* source);
