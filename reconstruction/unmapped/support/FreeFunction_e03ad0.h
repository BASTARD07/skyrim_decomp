// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione03ad0, Recorde03ad0, Holdere03ad0, Allocatore03ad0, Methodse03ad0, flags, first, status, second, methods, reserved, record, slots, release, g_methodse03ad0, g_allocatore03ad0, ReleaseFirste03ad0, ReleaseSeconde03ad0: GUESS(low)
#pragma once

struct Recorde03ad0 {
    unsigned char flags;
    void* first;
    unsigned status;
    void* second;
};

struct Holdere03ad0 {
    const void* methods;
    void* reserved;
    Recorde03ad0* record;
};

struct Allocatore03ad0;
struct Methodse03ad0 {
    void (*slots[12])();
    void (*release)(Allocatore03ad0*, Recorde03ad0*);
};

struct Allocatore03ad0 {
    const Methodse03ad0* methods;
};

extern const void* const g_methodse03ad0[];
extern Allocatore03ad0* g_allocatore03ad0;
void ReleaseFirste03ad0(void* first);
void ReleaseSeconde03ad0(void* second);

void Functione03ad0(Holdere03ad0* holder);
