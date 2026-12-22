// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xd79f40 Ownerd79f40::Hash
// Adapted bodies: none.
// CI hash: 0xd79f40 ?Hash@Ownerd79f40@@UEAA_KPEAUKey_d79f40@@@Z
#include "Ownerd79f40_d79f40.h"

// guess: XORs the key value with the nine words, then XORs that value with itself shifted right by seven.
std::uint64_t Ownerd79f40::Hash(Key_d79f40* a_key)
{
    const KeyWords_d79f40* words = a_key->unk18;
    std::uint64_t mixed = a_key->unk10 ^ words->word10 ^ words->word18 ^ words->word20 ^ words->word28 ^ words->word30 ^
                          words->word38 ^ words->word40 ^ words->word48 ^ words->word50;
    // The image reads the key and the nine words a second time for the shifted term, so the chain is written again
    // here; reusing mixed gives a shorter function.
    return (mixed >> 7) ^ a_key->unk10 ^ words->word10 ^ words->word18 ^ words->word20 ^ words->word28 ^ words->word30 ^
           words->word38 ^ words->word40 ^ words->word48 ^ words->word50;
}
