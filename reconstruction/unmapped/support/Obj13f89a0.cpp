// Source exposure: mixed (pinned image listing and shared record and allocator headers).
// Code origin: original reconstruction using the catalog layout from FreeFunction_13ff800.h.
// SPDX-License-Identifier: CC0-1.0
// RecordBody1403c00 and the numbered part declarations are credited in their own headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x13f89a0 Obj13f89a0::Function13f89a0
// Adapted bodies: none
// CI hash: 0x13f89a0 ?Function13f89a0@Obj13f89a0@@SAPEAUContent@1@PEAU21@00AEAV?$GrowthAllocator@UContent@Obj13f89a0@@@@@Z
#include "Obj13f89a0.h"

// Move a range of catalog records into fresh storage and return the new end.
Obj13f89a0::Content* Obj13f89a0::Function13f89a0(Content* first, Content* last, Content* dest,
    GrowthAllocator<Content>& allocator)
{
    return std::_Uninitialized_move(first, last, dest, allocator);
}
