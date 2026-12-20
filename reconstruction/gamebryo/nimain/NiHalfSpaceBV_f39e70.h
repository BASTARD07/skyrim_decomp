// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// NiHalfSpaceBV, NiHalfSpaceBV::Func5_140CA3120: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTransformF39e70, coefficients, rotate, translate, scale: GUESS(low); member roles inferred from the listing offsets
#pragma once

#include <cstddef>
#include <cstdint>

struct NiTransformF39e70
{
    float rotate[9];
    float translate[3];
    float scale;
};

class NiHalfSpaceBV
{
public:
    virtual ~NiHalfSpaceBV();
    void Func5_140CA3120(const NiHalfSpaceBV* other, const NiTransformF39e70* transform);

    float coefficients[4];
};

static_assert(offsetof(NiHalfSpaceBV, coefficients) == 0x8, "coefficients offset");
static_assert(offsetof(NiTransformF39e70, translate) == 0x24, "translate offset");
static_assert(offsetof(NiTransformF39e70, scale) == 0x30, "scale offset");
