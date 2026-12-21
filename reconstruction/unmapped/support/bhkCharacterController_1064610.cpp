// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1064610 bhkCharacterController::sub_140DBEF10
// Adapted bodies: none
#include "bhkCharacterController_1064610.h"

// Replaces the upper 16 bits of the controller's collision filter info and forwards the value to its child object if present.
void bhkCharacterController::sub_140DBEF10(std::uint32_t a_value)
{
    std::uint32_t info;
    GetCollisionFilterInfo(info);
    info = (info & 0xffffu) | (a_value << 16);
    SetCollisionFilterInfo(info);
    if (child != nullptr) {
        child->SetFilterHigh(a_value);
    }
}
