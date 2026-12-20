// Source exposure: mixed (the pinned image listing; CrashLogger PDB; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ee9d0 Hazard::sub_140741450
// Adapted bodies: none
#include "Hazard_7ee9d0.h"

void Hazard::sub_140741450()
{
    if (!vtable->Get3D2(this))
        return;

    sub_140CC96A0(&sound);

    if (!hazard)
        return;

    void* data = hazard->fieldB0;
    if (!data)
        return;

    sub_140CCB320(sub_140CCA610(), &sound, static_cast<std::uint8_t*>(data) + 0x20, 0x10);

    void* object = sub_1402EBCE0(this);
    if (object)
        sub_140CC9BB0(&sound, object);

    sub_140CC99C0(&sound, positionX, positionY, positionZ);
    sub_140CC95D0(&sound);
}
