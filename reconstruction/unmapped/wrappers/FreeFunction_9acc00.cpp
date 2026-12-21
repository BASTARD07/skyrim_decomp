// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x9acc00 Function9acc00
// CI hash: 0x9acc00 ?Function9acc00@@YAXPEBUHost9acc00@@@Z
// Adapted bodies: none
// Function9acc00, Host9acc00, Item9acc00, unk00, item28, count30, val10, g_val9acc00: GUESS(low) STANDIN
#include "FreeFunction_9acc00.h"

// When count is nonzero, converts the nested double field to 32-bit integer and stores it externally.
void Function9acc00(const Host9acc00* a_host)
{
    if (a_host->count30 > 0)
    {
        g_val9acc00 = static_cast<std::uint32_t>(static_cast<std::int64_t>(a_host->item28->val10));
    }
}
