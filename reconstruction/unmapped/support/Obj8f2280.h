// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj8f2280, Obj8f2280::Function8f2280, Callee8f1ad0, Callee8f1b50, g_unk8f2280_0, g_unk8f2280_1, g_unk8f2280_2, Callee8f1bd0: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Obj8f2280;

extern float g_unk8f2280_2;
extern float g_unk8f2280_1;
extern float g_unk8f2280_0;

float Callee8f1ad0(Obj8f2280*);  // callee at 0x8f1ad0, declared only
float Callee8f1b50(Obj8f2280*);  // callee at 0x8f1b50, declared only
void Callee8f1bd0(float, float, float, float);  // callee at 0x8f1bd0, declared only

// A partial view of the class that owns the function.
class Obj8f2280
{
public:
    void Function8f2280();
};
