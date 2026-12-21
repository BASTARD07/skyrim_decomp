// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xfffef0 (gamebryo/nimain/BSBoneLODExtraData_fffef0): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them.
// Adapted bodies: none
// 0xc42f50 Ownerc42f50::Functionc42f50
// CI hash: 0xc42f50 ?Functionc42f50@Ownerc42f50@@QEAAXII@Z
#include "Ownerc42f50.h"

// Releases member08 on a_count contiguous entries starting at a_index.
void Ownerc42f50::Functionc42f50(std::uint32_t a_index, std::uint32_t a_count) {
    Entry* elem = &entries[a_index];
    for (std::uint32_t i = 0; i < a_count; ++i) {
        elem->member08.Release();
        ++elem;
    }
}
