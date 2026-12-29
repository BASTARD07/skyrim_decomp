// Source exposure: binary-analysis (pinned image listing)
// Code origin: original reconstruction from the pinned image
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe25ab0 Functione25ab0
// CI hash: 0xe25ab0 ?Functione25ab0@@YAXPEAUPath_e25ab0@@HHHHI@Z
#include "FreeFunction_e25ab0.h"

// Record a relative quadratic edge and update the coordinate width needed by the path.
void Functione25ab0(Path_e25ab0* path, int dx, int dy, int ax, int ay, unsigned bits)
{
    Edge_e25ab0 edge{ dx, dy, ax, ay, false };
    if (path->count < path->edges.size) {
        path->edges.data[path->count] = edge;
    } else {
        path->edges.Append(edge);
    }
    ++path->count;
    ++path->curves;

    if (bits > path->bits) {
        path->bits = static_cast<unsigned char>(bits);
    } else if (!bits) {
        const auto width = static_cast<unsigned char>(Path_e25ab0::Width(
            Path_e25ab0::Magnitude(dx) | Path_e25ab0::Magnitude(dy) |
            Path_e25ab0::Magnitude(ax) | Path_e25ab0::Magnitude(ay)));
        path->bits = path->bits >= width ? path->bits : width;
    }
    path->x += dx + ax;
    path->y += dy + ay;
}
