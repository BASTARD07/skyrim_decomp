// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0xaa4540 NiTransform::transform_apply_point_copy_aa4540
// Adapted bodies: none
#include "FreeFunction_aa4540.h"

// Implements NiTransform::transform_apply_point_copy_aa4540 matching the pinned binary behavior.
extern "C" void transform_apply_point(NiTransform* transform, const NiPoint3* point, NiPoint3* out);

// Inlined helper copies four aligned vectors
static __forceinline TransformPointBuffer copy_buffer(const TransformVector* source) {
    TransformPointBuffer result;
    result.vector4[0] = source[0];
    result.vector4[1] = source[1];
    result.vector4[2] = source[2];
    result.vector4[3] = source[3];
    return result;
}

extern "C" void transform_apply_point_copy_aa4540(NiTransform* transform, NiPoint3* out) {
    const TransformVector* source = reinterpret_cast<const TransformVector*>(transform);
    TransformPointBuffer pointBuffer = copy_buffer(source);
    transform_apply_point(transform, reinterpret_cast<const NiPoint3*>(&pointBuffer), out);
}
