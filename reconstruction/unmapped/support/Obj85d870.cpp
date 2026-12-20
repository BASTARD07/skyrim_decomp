// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the same code shape as the matched 0x88acc0, with placeholder names.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x85d870 Obj85d870::Function85d870
// CI hash: 0x85d870 ?Function85d870@Obj85d870@@SAPEAVSecond85d870@@PEAV1@I@Z
#include "Obj85d870.h"

// Returns the second base when the object has the wanted type, else null.
Second85d870* Obj85d870::Function85d870(Obj85d870* a_object, std::uint32_t a_type)
{
    return (a_object->GetType() == a_type) ? static_cast<Second85d870*>(a_object) : nullptr;
}
