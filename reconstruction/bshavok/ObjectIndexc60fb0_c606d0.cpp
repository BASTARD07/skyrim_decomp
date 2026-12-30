// Source exposure: mixed (the pinned image listing; through ObjectIndexc60fb0_c606d0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc606d0 ObjectIndexc60fb0::CollectInstances
// Adapted bodies: none.
#include "ObjectIndexc60fb0_c606d0.h"

// Adds what there is of a class: its objects, then, when asked, the elements of its arrays and the same for all classes
// derived from it. The map at A8, `objects` in the header, holds arrays: each element of each one is added.
void ObjectIndexc60fb0::CollectInstances(const char* a_className, std::int32_t a_withDerived, std::int32_t a_withArrays, hkArray<const void*>& a_objects) const
{
    if (!a_className) {
        return;
    }
    const void* dataClass = classesByName.Find(a_className, nullptr);
    if (!dataClass) {
        return;
    }
    for (std::int32_t i = FirstInstancec60af0(&instances, dataClass); i != kNoEntryc60fb0; i = instances.getNext(i)) {
        PushBack(a_objects, hkContainerTempAllocator::s_alloc, instances.getValue(i));
    }
    if (a_withArrays) {
        for (std::int32_t i = FirstObjectc60ae0(&objects, dataClass); i != kNoEntryc60fb0; i = objects.getNext(i)) {
            const hkDataArrayImpl* array = static_cast<const hkDataArrayImpl*>(objects.getValue(i));
            for (std::int32_t j = 0; j < array->getSize(); ++j) {
                PushBack(a_objects, hkContainerTempAllocator::s_alloc, array->getObject(j));
            }
        }
    }
    if (a_withDerived) {
        for (std::int32_t i = FirstDerivedc60ad0(&derivedClasses, dataClass); i != kNoEntryc60fb0; i = derivedClasses.getNext(i)) {
            const hkDataClassImpl* derived = static_cast<const hkDataClassImpl*>(derivedClasses.getValue(i));
            CollectInstances(derived->getName(), a_withDerived, a_withArrays, a_objects);
        }
    }
}
