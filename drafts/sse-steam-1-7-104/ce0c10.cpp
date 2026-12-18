// Near miss: 95.28% | register-schedule
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xce0c10 Functionce0c10
// Adapted bodies: none
#include "include/ce0c10/FreeFunction_ce0c10.h"

// Requests a resize through the object's virtual interface when the clamped count differs.
bool Functionce0c10(std::uint32_t* a_count, Interface* a_obj, std::uint32_t a_req,
    std::uint32_t a_newCount, std::uint32_t a_extra)
{
    std::uint32_t oldCount = *a_count;
    if (a_newCount < oldCount) {
        a_newCount = oldCount;
    }
    if (a_newCount != a_req) {
        if (a_newCount == 0) {
            a_obj->Vfunc2();
        } else if (a_newCount > a_req) {
            if (a_req == 0) {
                return a_obj->Vfunc0(a_newCount, a_extra);
            }
            return a_obj->Vfunc1(a_newCount, oldCount, 0, 0, a_extra);
        }
    }
    return true;
}
