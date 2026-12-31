// Near miss: 89.0% | register-schedule
// Source exposure: mixed (the pinned image listing and its reflection data; through the headers, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb97f30 Save_b97f30
// Adapted bodies: none.
#include "include/b97f30/hkpHavokSnapshot_b97f30.h"

#include "include/b97f30/hkArrayExpand.h"

// Writes one object as the only content of a file, under the name of its class.
hkBool Save_b97f30(void* a_object, const hkClass* a_class, hkStreamWriter* a_writer, std::uint32_t a_flags, const void* a_userData)
{
    hkRootLevelContainer container;
    ExpandOne(container.namedVariants).Set(GetClassName_ab16c0(a_class), a_object, a_class);
    return SaveContainer_b98100(&container, &g_class32612d0, a_writer, a_flags, a_userData, nullptr);
}
