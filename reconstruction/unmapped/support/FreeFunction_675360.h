// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function675360, Subject_675360, Mode_675360, Anchor_675360, mode, kind, point, unknown, g_anchor_675360, g_specialRadius_675360, g_radius_675360, DistanceSquared_675360: GUESS(low)
#pragma once

struct Mode_675360 {
    unsigned char unknown[0x128];
    unsigned kind;
};

struct Subject_675360 {
    unsigned char unknown[0x1F8];
    Mode_675360* mode;
};

struct Anchor_675360 {
    unsigned char unknown[0x54];
    float point[3];
};

extern "C" {
    extern Anchor_675360* g_anchor_675360;
    extern float g_specialRadius_675360;
    extern float g_radius_675360;
    float DistanceSquared_675360(Subject_675360*, const float*);
}

int Function675360(Subject_675360* subject);
