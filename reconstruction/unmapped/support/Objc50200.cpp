// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xc50200 Objc50200::Functionc50200
// CI hash: 0xc50200 ?Functionc50200@Objc50200@@SA_JMMM@Z
// Adapted bodies: none.
#include "Objc50200.h"

std::int64_t Objc50200::Functionc50200(float a_arg0, float a_arg1, float a_arg2)
{
    return static_cast<std::int64_t>(((a_arg2 - a_arg0) / (a_arg1 - a_arg0)) * 255.0f);
}
