// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original contour traversal with adapted line drawing.
// SPDX-License-Identifier: CC0-1.0
// Obje85480, Functione85480, Path, Shape, owner, first, left, right, count, pages, At, index, absolute, Start, Line, x, y, startX, startY, currentX, currentY, shape, sx, sy, tx, ty, fill, i, j, path, point, newX, newY: GUESS(low) STANDIN; rasterizer and path fill indices
// Vertex_e25f90, Tessellator_e25f90 and members: from FreeFunction_e25f90.h.
// Draw: GUESS(low); Positione859d0 leaves both starting coordinates opaque.
#pragma once
#include "FreeFunction_e25f90.h"

struct Obje85480
{
    struct Path
    {
        const Tessellator_e25f90* owner; // 00
        unsigned count; // 08
        unsigned first; // 0C
        int left; // 10
        int right; // 14
        unsigned char unk18[8];

        // Map a local vertex to its page in the owning shape.
        const Vertex_e25f90& At(unsigned index) const
        {
            std::size_t absolute = index + first;
            return owner->vertices08.pages18[absolute >> 8][absolute & 255];
        }
    };
    struct Shape
    {
        unsigned char unk00[0x28];
        unsigned count; // 28
        unsigned unk2C;
        unsigned char unk30[0x10];
        Path** pages; // 40
    };

    // Save the starting point for the current contour.
    void Start(float x, float y)
    {
        startX = currentX = static_cast<int>(x * 256.0f);
        startY = currentY = static_cast<int>(y * 256.0f);
    }

    // Draw from the previous point, then retain the endpoint.
    void Line(float x, float y)
    {
        int newX = static_cast<int>(x * 256.0f);
        int newY = static_cast<int>(y * 256.0f);
        Draw(currentX, currentY, newX, newY);
        currentX = newX;
        currentY = newY;
    }
    void Draw(int, int, int, int); // callee at 0xe86560
    unsigned char unk00[0x90];
    int startX; // 90
    int startY; // 94
    int currentX; // 98
    int currentY; // 9C

    void Functione85480(const Shape& shape, float sx, float sy, float tx, float ty, int fill);
};
