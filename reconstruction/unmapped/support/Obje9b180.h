// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Obje9b180, Functione9b180, Path, Append, At, Reverse, Across, Turn, turns, path, a_start, a_edge, a_steps, a_index, a_value, page, first, last, key, current, other, stop, index, left, right, temp: GUESS(low) STANDIN; the table supplies the next local vertex for a path around a triangle
// Tessellator_e9b050, Ownere9aae0, Functione9aae0, pages58, vals1C: declared and labelled in the shared headers.
#pragma once
#include "FreeFunction_e9b050.h"
#include "Ownere9aae0.h"

struct Obje9b180 : Tessellator_e9b050
{
    struct Path : Ownere9aae0
    {
        // Each page holds 64 directed edge indices. The first field counts used indices.
        void Append(int a_value)
        {
            std::size_t page = unk00 >> 6;
            if (page >= pageCount) {
                Functione9aae0(page);
            }
            static_cast<int*>(pages[page])[unk00 & 63] = a_value;
            ++unk00;
        }
        // Locate an index without moving it out of its page.
        int& At(std::size_t a_index)
        {
            return static_cast<int*>(pages[a_index >> 6])[a_index & 63];
        }
        // Reverse the first half of a walk before visiting the other side.
        void Reverse()
        {
            std::ptrdiff_t first = 0;
            std::ptrdiff_t last = unk00 - 1;
            while (first < last) {
                int& right = At(last);
                --last;
                int& left = At(first);
                ++first;
                int temp = left;
                left = right;
                right = temp;
            }
        }
    };
    static const int turns[];
    // The low two bits encode local edges 0 through 2. Rotate within the triangle.
    static inline int Turn(int a_edge, unsigned a_steps)
    {
        return (a_edge & ~3) | turns[(a_edge & 3) + a_steps];
    }
    // Read the adjacent edge. A negative index marks a boundary.
    int Across(int a_edge) const
    {
        std::size_t key = a_edge >> 2;
        return static_cast<int>(pages58[key >> 8][key & 255].vals1C[a_edge & 3]);
    }
    Path path; // 78
    bool Functione9b180(int a_start);
};
static_assert(offsetof(Obje9b180, path) == 0x78, "edge path");
