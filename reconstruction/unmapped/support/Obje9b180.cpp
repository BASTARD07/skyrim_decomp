// Source exposure: mixed (pinned image listing and project declarations).
// Code origin: original reconstruction.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xe9b180 Obje9b180::Functione9b180
// Adapted bodies: none
// CI hash: 0xe9b180 ?Functione9b180@Obje9b180@@QEAA_NH@Z
#include "Obje9b180.h"

// Collect the fan at a vertex. Stop at a boundary, a closed fan or a repeated edge.
bool Obje9b180::Functione9b180(int a_start)
{
    unsigned index = 0;
    int current = a_start;
    int stop = 0x7fffffff;
    path.unk00 = 0;
    for (;;) {
        path.Append(current);
        int other = Turn(current, 2);
        path.Append(other);
        if (current == stop || other == stop) {
            path.unk00 = 0;
            return true;
        }
        current = Across(other);
        if (current == a_start || current < 0) {
            break;
        }
        stop = path.At(index);
        ++index;
    }
    path.Reverse();
    if (current == a_start) {
        return true;
    }
    current = Across(a_start);
    while (current >= 0) {
        path.Append(current);
        int other = Turn(current, 1);
        path.Append(other);
        if (current == stop || other == stop) {
            path.unk00 = 0;
            return true;
        }
        stop = path.At(index);
        ++index;
        current = Across(other);
    }
    return false;
}
