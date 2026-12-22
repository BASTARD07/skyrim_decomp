// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0x11811c0 Owner11811c0::Function11811c0
// Adapted bodies: none.
// CI hash: 0x11811c0 ?Function11811c0@Owner11811c0@@QEAAPEAVObject11811c0@@PEAX0PEA_K@Z
#include "Owner11811c0_11811c0.h"

// Allocates an object and sets it up for the owner when memory was given (otherwise the pointer stays null). Calls slot 12 with the second argument, uses the third argument or, when it is null, the holder's item as the item, hands the object's result to the second callee, calls slot 07 with the first argument and no limit, and returns the object.
Object11811c0* Owner11811c0::Function11811c0(void* a_first, void* a_second, std::uint64_t* a_item)
{
    void* memory = allocator->Allocate(kObjectSize11811c0, 0);
    Object11811c0* object;
    if (memory) {
        object = Callee117f660(memory, this);
    } else {
        object = nullptr;
    }
    // NOTE: original calls on the object even when no memory was given, so the calls below run on a null object in that case.
    object->Setup12(a_second);
    if (a_item == nullptr) {
        a_item = &holder->defaultItem;
    }
    Callee1184870(this, object->Get2C(), a_item, 0, nullptr);
    object->Apply07(a_first, kNoLimit11811c0);
    return object;
}