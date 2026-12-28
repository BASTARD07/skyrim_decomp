// Near miss: 85.97% | register-schedule
// Source exposure: mixed (the pinned image listing and the community, CrashLogger and Skyrim LE declarations in GASPointProto_dad2b0.h).
// Code origin: original reconstruction using the existing point and script value declarations in GASPointProto_dad2b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdaf2a0 GASPointObject::GetNumbers_daf2a0
// Adapted bodies: none.
#include "include/daf2a0/GASPointObject_daf2a0.h"

// Reads both coordinates of the point before converting them to numbers.
void GASPointObject::GetNumbers_daf2a0(GASEnvironment* a_env, PointNumbers* a_numbers)
{
    GASValue values[2];
    GetPointValues(&a_env->stringContext, this, values);

    const double y = values[1].ToNumber_d0e090(a_env);
    a_numbers->x = values[0].ToNumber_d0e090(a_env);
    a_numbers->y = y;
}
