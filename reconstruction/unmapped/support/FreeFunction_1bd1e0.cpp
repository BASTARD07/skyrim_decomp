// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction of a TESDataHandler-like projectile spawn helper that resolves the target exterior cell from world coordinates, builds a LaunchData descriptor on the stack, and launches the projectile.
// Function1bd1e0, Handle_1bd1e0, Form_1bd1e0, Vec3_1bd1e0, Cell_1bd1e0, WorldSpace_1bd1e0, LaunchData_1bd1e0: GUESS(low) STANDIN; original names unknown.
// Adapted bodies: none
// 0x1bd1e0 Function1bd1e0

#include "FreeFunction_1bd1e0.h"

// Spawns a projectile of form type 0x32 at a_origin/a_angles in the resolved cell and returns its handle.
Handle_1bd1e0* Function1bd1e0(
    void*,
    Handle_1bd1e0* a_out,
    Form_1bd1e0* a_form,
    const Vec3_1bd1e0* a_origin,
    const Vec3_1bd1e0* a_angles,
    Cell_1bd1e0* a_cell,
    const WorldSpace_1bd1e0* a_world) {
    *a_out = g_nullHandle_1bd1e0;
    if (a_form && a_form->formType1A == 0x32u) {
        Cell_1bd1e0* cell;
        if (a_world) {
            const std::int32_t cellX =
                static_cast<std::int16_t>(FloorToInt_1bd1e0(a_origin->x) >> 12);
            const std::int32_t cellY =
                static_cast<std::int16_t>(FloorToInt_1bd1e0(a_origin->y) >> 12);
            cell = a_world->CellAtCoordinates(cellX, cellY);
        } else {
            cell = a_cell;
        }
        if (cell) {
            LaunchData_1bd1e0 data;
            data.projectileBase20 = a_form;
            data.origin08 = *a_origin;
            data.angleZ48 = a_angles->z;
            data.angleX4C = a_angles->x;
            data.parentCell68 = cell;
            Handle_1bd1e0 launched;
            *a_out = *LaunchProjectile_1bd1e0(&launched, &data);
        }
    }
    return a_out;
}
