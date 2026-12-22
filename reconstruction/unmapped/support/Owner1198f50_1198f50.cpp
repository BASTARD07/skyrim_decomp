// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x1198f50 Owner1198f50::Function1198f50
// Adapted bodies: none.
// CI hash: 0x1198f50 ?Function1198f50@Owner1198f50@@QEAAX_J@Z
#include "Owner1198f50_1198f50.h"

// Fills the record with the UTC year, month (1 to 12), day, hour, minute and second of the given 64-bit time.
void Owner1198f50::Function1198f50(std::int64_t a_time)
{
    const tm* parts = _gmtime64(&a_time);
    unk00 = static_cast<std::uint16_t>(parts->tm_year + kBaseYear);
    unk02 = static_cast<std::uint8_t>(parts->tm_mon + 1);
    unk03 = static_cast<std::uint8_t>(parts->tm_mday);
    unk04 = static_cast<std::uint8_t>(parts->tm_hour);
    unk05 = static_cast<std::uint8_t>(parts->tm_min);
    unk06 = static_cast<std::uint8_t>(parts->tm_sec);
}
