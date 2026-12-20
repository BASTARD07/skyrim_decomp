// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and offsets as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7e1fd0 ConeProjectile::Func189_140735AA0
#include "ConeProjectile_7e1fd0.h"

void* ConeProjectile::Func189_140735AA0(void* a1, void* a2, void* a3, void* a4, std::uint32_t a5, std::uint8_t a6)
{
    void* pResult = nullptr;
    if (Check8002d0(a1, a4, this, this->p40)) {
        pResult = Call800410(this, a1, a2, a3, a4, a5, a6);
        if (pResult && (this->pA8 || this->pA0)) {
            const std::uint8_t bit0 = static_cast<std::uint8_t>(this->flags1d4);
            if (bit0 & 1) {
                const std::uint8_t bit1 = static_cast<std::uint8_t>(this->flags1d4 >> 1);
                if ((bit1 & 1) == 0) {
                    this->unk1e0 = 0;
                }
            }
        }
    }
    return pResult;
}
