// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objba8d50, Objba8d50::Functionba8d50, Calleeba8f00, Calleeba8f70, Calleeba8e80: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objba8d50;

void Calleeba8f00();  // callee at 0xba8f00, declared only
void Calleeba8f70(Objba8d50*);  // callee at 0xba8f70, declared only
void Calleeba8e80(Objba8d50*);  // callee at 0xba8e80, declared only

// A partial view of the class that owns the function.
class Objba8d50
{
public:
    void Functionba8d50();
};
