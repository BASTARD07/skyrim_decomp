// CI hash: 0xf17880 ?Functionf17880@NiTriShapeData@@QEAAXGPEAG00@Z
// Source exposure: mixed (pinned-image observations; CrashLogger PDB names).
// Code origin: original reconstruction from pinned-image observations.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xf17880 NiTriShapeData::Functionf17880
#include "NiTriShapeData_f17880.h"

// Reads the three vertex indices of one triangle from the triangle list.
void NiTriShapeData::Functionf17880(std::uint16_t triangle, std::uint16_t* first,
                                    std::uint16_t* second, std::uint16_t* third)
{
    std::uint32_t firstIndex = 3 * triangle;
    std::uint32_t secondIndex = firstIndex + 1;
    std::uint32_t thirdIndex = secondIndex + 1;
    const std::uint16_t* indices = triList;
    *first = indices[firstIndex];
    *second = indices[secondIndex];
    *third = indices[thirdIndex];
}
