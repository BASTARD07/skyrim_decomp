// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaa980 Functioneaa980
// Adapted bodies: none
#include "FreeFunction_eaa980.h"

// Calls the target's virtual slot at offset 0x70 and widens the signed 32-bit result.
std::int64_t Functioneaa980(Targeteaa980* a_this)
{
    return a_this->Slot14();
}
