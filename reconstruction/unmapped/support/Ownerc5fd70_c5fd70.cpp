// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// 0xc5fd70 Ownerc5fd70::Forward
// Adapted bodies: none.
// CI hash: 0xc5fd70 ?Forward@Ownerc5fd70@@UEAAX_KI@Z
#include "Ownerc5fd70_c5fd70.h"

// Finds the slot of the key in the store and passes the owner's own value and the argument to the object found there.
void Ownerc5fd70::Forward(std::uint64_t a_key, std::uint32_t a_arg)
{
    std::int32_t index = Lookup(store, a_key);
    store->slots[index].obj->Dispatch(value, a_arg);
}
