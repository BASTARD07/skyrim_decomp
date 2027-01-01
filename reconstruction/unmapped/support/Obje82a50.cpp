// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe82a50 Obje82a50::Functione82a50
// Adapted bodies: none
// CI hash: 0xe82a50 ?Functione82a50@Obje82a50@@QEBAXAEAUTessellator_e25f90@@AEBUVertex_e25f90@@1MI@Z
#include "Obje82a50.h"

// Emit the cap across the beginning of a stroked segment.
void Obje82a50::Functione82a50(Tessellator_e25f90& out, const Vertex_e25f90& start, const Vertex_e25f90& end, float length, unsigned cap) const
{
    float dx = (end.y - start.y) / length * radius;
    float dy = (start.x - end.x) / length * radius;
    float tx = 0.0f;
    float ty = 0.0f;
    if (cap != 2) {
        if (cap == 1) {
            tx = dy;
            ty = dx;
        }
        out.vertices08.PushBack({ start.x - dx + tx, start.y - dy - ty });
        ++out.curPath48->numVertices08;
        out.vertices08.PushBack({ start.x + dx + tx, start.y + dy - ty });
        ++out.curPath48->numVertices08;
    } else {
        float angle = static_cast<float>(std::atan2(double(-dy), double(-dx)));
        float sweep = (angle + 3.14159265358979323846f) - angle;
        float step = static_cast<float>(std::acos(double(radius / (radius + out.tolerance * 0.25f)))) * 2.0f;
        int count = static_cast<int>(sweep / step);
        step = sweep / (count + 1);
        angle += step;
        out.vertices08.PushBack({ start.x - dx, start.y - dy });
        ++out.curPath48->numVertices08;
        for (int i = 0; i < count; ++i) {
            float x = static_cast<float>(std::cos(double(angle))) * radius + start.x;
            float y = static_cast<float>(std::sin(double(angle))) * radius + start.y;
            out.vertices08.PushBack({ x, y });
            ++out.curPath48->numVertices08;
            angle += step;
        }
        out.vertices08.PushBack({ start.x + dx, start.y + dy });
        ++out.curPath48->numVertices08;
    }
}
