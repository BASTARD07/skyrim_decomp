// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0xeaa980 (unmapped/support/FreeFunction_eaa980): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1196040 Function1196040
#include "FreeFunction_1196040.h"

// Calls the target's virtual slot at offset 0x70 and widens the signed 32-bit result.
std::int64_t Function1196040(Target1196040* a_this)
{
    return a_this->Slot14();
}
