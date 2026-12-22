// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Lookup922160, id, Name922160, object, Function922160, left, right: GUESS(low)
#pragma once

#include <cstring>

extern "C" void* Lookup922160(unsigned id);
extern "C" const char* Name922160(void* object);

int Function922160(const unsigned* left, const unsigned* right);
