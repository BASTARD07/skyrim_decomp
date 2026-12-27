// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiTransform::transform_apply_point_copy_aa4540: GUESS(low)
// transform_apply_point_copy_aa4540: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <cmath>

struct NiMatrix3 { float entry[3][3]; };

struct NiPoint3 { float x; float y; float z; };

struct NiTransform { NiMatrix3 rotate; NiPoint3 translate; float scale; };

struct alignas(16) TransformVector { float value[4]; };

struct alignas(16) TransformPointBuffer { TransformVector vector4[4]; };

extern "C" void transform_apply_point_copy_aa4540(NiTransform* transform, NiPoint3* out);
