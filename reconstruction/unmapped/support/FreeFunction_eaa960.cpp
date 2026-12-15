// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing
// SPDX-License-Identifier: CC0-1.0
// 0xeaa960 Functioneaa960
// Adapted bodies: none
#include "FreeFunction_eaa960.h"

// Calls the target's virtual slot at offset 0x30 and widens the signed 32-bit result.
std::int64_t Functioneaa960(Targeteaa960* a_this)
{
    return a_this->Slot6();
}
