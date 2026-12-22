// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond8c780, Object_d8c780, Part_d8c780, table_d8c780, state_d8c780, part_d8c780, first_d8c780, last_d8c780, Primary_d8c780, Secondary_d8c780, Initialize_d8c780, Configure_d8c780: GUESS(low)
#pragma once

#include <cstddef>

struct Part_d8c780
{
    const void* table_d8c780;
    unsigned char state_d8c780[0x40];
};

struct Object_d8c780
{
    const void* table_d8c780;
    unsigned char state_d8c780[0x18];
    Part_d8c780 part_d8c780;
    void* first_d8c780;
    void* last_d8c780;
};

extern const void* const Primary_d8c780[];
extern const void* const Secondary_d8c780[];
void Initialize_d8c780(Object_d8c780* object);
void Configure_d8c780(Part_d8c780* part, void* source, void* context);

Object_d8c780* Functiond8c780(Object_d8c780* object, void* source, void* context);  // compared: 0xd8c780
