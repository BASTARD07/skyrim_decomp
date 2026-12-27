// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x56a600 Function56a600
// 0x56a730 Function56a730
// 0x56acc0 Function56acc0
// 0x56adf0 Function56adf0
#include "FreeFunction_56a600.h"

// The furthest point of the first box in a_direction, less the furthest point of the second shape in the opposite direction.
Vec3_56a600 Function56a600(const BoxA_56a600& a_first, const ShapeA_56a600& a_second, const Vec3_56a600& a_direction)
{
    Vec3_56a600 first;
    Support5691d0(&first, a_first, a_direction);
    const float x = -a_direction.x;
    const float y = -a_direction.y;
    const float z = -a_direction.z;
    Vec3_56a600 second;
    Support5691d0(&second, a_second.box, { x, y, z });
    float along = a_second.offset.y * y;
    along += a_second.offset.x * x;
    along += a_second.offset.z * z;
    if (along > 0.0f) {
        second.x += a_second.offset.x;
        second.y += a_second.offset.y;
        second.z += a_second.offset.z;
    }
    return { first.x - second.x, first.y - second.y, first.z - second.z };
}

// The furthest point of the first box in a_direction, less the furthest point of the second shape in the opposite direction.
Vec3_56a600 Function56a730(const BoxA_56a600& a_first, const ShapeB_56a600& a_second, const Vec3_56a600& a_direction)
{
    Vec3_56a600 first;
    Support5691d0(&first, a_first, a_direction);
    const float x = -a_direction.x;
    const float y = -a_direction.y;
    const float z = -a_direction.z;
    Vec3_56a600 second;
    Support569300(&second, a_second.box, { x, y, z });
    float along = a_second.offset.y * y;
    along += a_second.offset.x * x;
    along += a_second.offset.z * z;
    if (along > 0.0f) {
        second.x += a_second.offset.x;
        second.y += a_second.offset.y;
        second.z += a_second.offset.z;
    }
    return { first.x - second.x, first.y - second.y, first.z - second.z };
}

// The furthest point of the first box in a_direction, less the furthest point of the second shape in the opposite direction.
Vec3_56a600 Function56acc0(const BoxB_56a600& a_first, const ShapeA_56a600& a_second, const Vec3_56a600& a_direction)
{
    Vec3_56a600 first;
    Support569300(&first, a_first, a_direction);
    const float x = -a_direction.x;
    const float y = -a_direction.y;
    const float z = -a_direction.z;
    Vec3_56a600 second;
    Support5691d0(&second, a_second.box, { x, y, z });
    float along = a_second.offset.y * y;
    along += a_second.offset.x * x;
    along += a_second.offset.z * z;
    if (along > 0.0f) {
        second.x += a_second.offset.x;
        second.y += a_second.offset.y;
        second.z += a_second.offset.z;
    }
    return { first.x - second.x, first.y - second.y, first.z - second.z };
}

// The furthest point of the first box in a_direction, less the furthest point of the second shape in the opposite direction.
Vec3_56a600 Function56adf0(const BoxB_56a600& a_first, const ShapeB_56a600& a_second, const Vec3_56a600& a_direction)
{
    Vec3_56a600 first;
    Support569300(&first, a_first, a_direction);
    const float x = -a_direction.x;
    const float y = -a_direction.y;
    const float z = -a_direction.z;
    Vec3_56a600 second;
    Support569300(&second, a_second.box, { x, y, z });
    float along = a_second.offset.y * y;
    along += a_second.offset.x * x;
    along += a_second.offset.z * z;
    if (along > 0.0f) {
        second.x += a_second.offset.x;
        second.y += a_second.offset.y;
        second.z += a_second.offset.z;
    }
    return { first.x - second.x, first.y - second.y, first.z - second.z };
}
