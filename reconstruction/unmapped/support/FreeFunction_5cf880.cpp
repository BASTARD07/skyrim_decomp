// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0x5cf880 Function5cf880
// Adapted bodies: none.

#include "FreeFunction_5cf880.h"

// Initializes a_this fields, computes squared scaled radius from GetValue_5cf880(a_p2), fetches sub30 from a_p0, and returns a_this.
Obj_5cf880* Function5cf880(
    Obj_5cf880* a_this,
    Sub00_5cf880* a_p0,
    void* a_p1,
    bool a_flag5C,
    void* a_p2,
    void* a_p3,
    void* a_p4,
    void* a_p5,
    float a_val38,
    bool a_flag5D,
    bool a_flag5E,
    void* a_p6,
    bool a_flag5F,
    void* a_p7)
{
    // NOTE: original function does not check a_this or a_p0 for null.
    a_this->ptr00 = a_p0;
    a_this->ptr08 = a_p1;
    a_this->ptr10 = a_p2;
    a_this->ptr18 = a_p3;
    a_this->ptr20 = a_p4;
    a_this->ptr28 = a_p5;
    a_this->val38 = a_val38;
    a_this->ptr40 = a_p6;
    a_this->ptr50 = a_p7;
    a_this->val58 = 0u;
    a_this->flag5C = a_flag5C;
    a_this->flag5D = a_flag5D;
    a_this->flag5E = a_flag5E;
    a_this->flag5F = a_flag5F;

    float scale = g_scale_5cf880;
    float r = static_cast<float>(GetValue_5cf880(a_p2)) * scale;
    a_this->radiusSq48 = r * r;
    a_this->sub30 = a_this->ptr00->GetSub_5cf880();
    return a_this;
}
