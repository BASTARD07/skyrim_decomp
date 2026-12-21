// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0xf39e70 NiHalfSpaceBV::Func5_140CA3120
// Adapted bodies: none
#include "NiHalfSpaceBV_f39e70.h"

void NiHalfSpaceBV::Func5_140CA3120(const NiHalfSpaceBV* other, const NiTransformF39e70* transform)
{
    float x = other->coefficients[0] * transform->rotate[0] + other->coefficients[1] * transform->rotate[1] +
        other->coefficients[2] * transform->rotate[2];
    float y = other->coefficients[0] * transform->rotate[3] + other->coefficients[1] * transform->rotate[4] +
        other->coefficients[2] * transform->rotate[5];
    float z = other->coefficients[0] * transform->rotate[6] + other->coefficients[1] * transform->rotate[7] +
        other->coefficients[2] * transform->rotate[8];
    float w = x * transform->translate[0] + y * transform->translate[1] + z * transform->translate[2] +
        other->coefficients[3] * transform->scale;
    coefficients[0] = x;
    coefficients[1] = y;
    coefficients[2] = z;
    coefficients[3] = w;
}
