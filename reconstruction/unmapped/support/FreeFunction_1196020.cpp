// Source exposure: binary-analysis (pinned image listing).
// Code origin: original; written from the listing. Stamped as a twin of matched 0xeaa960 (unmapped/support/FreeFunction_eaa960): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1196020 Function1196020
#include "FreeFunction_1196020.h"

// Calls the target's virtual slot at offset 0x30 and widens the signed 32-bit result.
std::int64_t Function1196020(Target1196020* a_this)
{
    return a_this->Slot6();
}
