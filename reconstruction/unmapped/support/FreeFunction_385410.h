// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function385410, Release_385410, Destroy_385410, Init_385410, Free_385410, g_status_385410, g_pool_385410, Dispose_385410, object: GUESS(low)
#pragma once

extern "C" {
    extern unsigned g_status_385410;
    extern unsigned char g_pool_385410[];
}

unsigned Release_385410(void*);
extern "C" void Destroy_385410(void*);
void Init_385410(void*, unsigned*);
void Free_385410(void*, void*, unsigned);

// noexcept: the target has a __std_terminate runtime action covering pool disposal.
static inline void Dispose_385410(void* object) noexcept
{
    if (g_status_385410 != 2)
        Init_385410(g_pool_385410, &g_status_385410);
    Free_385410(g_pool_385410, object, 0);
}

void Function385410(void* object);
