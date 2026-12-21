// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0xc5fd70 (unmapped/support/Ownerc5fd70_c5fd70): source copied, names replaced by placeholders, and the values that differ set to this function's; declarations added where its code needs them; its second argument is a 64-bit value.
// 0xc5ff50 Ownerc5ff50::Forward
// Adapted bodies: none.
// CI hash: 0xc5ff50 ?Forward@Ownerc5ff50@@UEAAX_K0@Z
#include "Ownerc5ff50_c5ff50.h"

// Finds the slot of the key in the store and passes the owner's own value and the argument to the object found there.
void Ownerc5ff50::Forward(std::uint64_t a_key, std::uint64_t a_arg)
{
    std::int32_t index = Lookup(store, a_key);
    store->slots[index].obj->Dispatch(value, a_arg);
}
