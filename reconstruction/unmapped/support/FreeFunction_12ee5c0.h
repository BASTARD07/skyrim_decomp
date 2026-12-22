// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12ee5c0, g_allocate12ee5c0, Initialize12ee5c0: GUESS(low)
#pragma once

extern void* (*g_allocate12ee5c0)(unsigned long long size);
void* Initialize12ee5c0(void* storage, void* context, void* first, void* second, void* options, bool enabled);

void* Function12ee5c0(void* context, void* const* first, void* const* second, void* options);
