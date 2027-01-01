// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original contour traversal with adapted line drawing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe85480 Obje85480::Functione85480
// Adapted bodies: Line follows unmapped/support/FreeFunction_e859d0.cpp (CC0-1.0).
// CI hash: 0xe85480 ?Functione85480@Obje85480@@QEAAXAEBUShape@1@MMMMH@Z
#include "Obje85480.h"

// Trace a boundary in the direction associated with each selected fill.
void Obje85480::Functione85480(const Shape& shape, float sx, float sy, float tx, float ty, int fill)
{
    for (unsigned i = 0; i < shape.count; ++i) {
        const auto& path = shape.pages[i >> 6][i & 63];
        if (path.left == path.right) {
            continue;
        }
        if ((fill >= 0 && path.left == fill) || (fill < 0 && path.left >= 0)) {
            const auto& first = path.At(0);
            Start(sx * first.x + tx, sy * first.y + ty);
            for (unsigned j = 1; j < path.count; ++j) {
                const auto& point = path.At(j);
                Line(sx * point.x + tx, sy * point.y + ty);
            }
        }
        if ((fill >= 0 && path.right == fill) || (fill < 0 && path.right >= 0)) {
            const auto& first = path.At(path.count - 1u);
            Start(sx * first.x + tx, sy * first.y + ty);
            for (unsigned j = path.count; j > 1; --j) {
                const auto& point = path.At(j - 2);
                Line(sx * point.x + tx, sy * point.y + ty);
            }
        }
    }
}
