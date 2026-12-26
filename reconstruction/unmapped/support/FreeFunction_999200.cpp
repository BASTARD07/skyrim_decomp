// Source exposure: mixed (community declarations, sibling headers and CrashLogger PDB names through skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x999200 Obj_999200::Obj_999200
// Adapted bodies: none
#include "FreeFunction_999200.h"

// Initializes the entry from a reference handle, flags, and optional override name (falling back to teleport destination names).
Obj_999200::Obj_999200(const BSPointerHandle<Ref_999200>& a_handle, std::uint32_t a_arg2, std::uint32_t a_arg3, const char* a_text) :
    unk00(nullptr),
    handle(a_handle),
    name(),
    unk18(a_arg2),
    unk1C(a_arg3),
    unk20(0xFFFFFFFFu),
    unk28(nullptr),
    unk30(true)
{
    if (a_text && *a_text != 0) {
        name.Set(a_text);
    } else if (a_arg2 == 0 && a_arg3 == 1) {
        BSPointerHandleSmartPointer<HandleManager17ebe0<Ref_999200>> ref(handle);
        if (ref.get()) {
            if (DoorTeleportData_999200* const tp = GetTeleportData_999200(ref.get())) {
                name.Copy(ref.get()->extraList.GetTeleportName());
                if (name.GetLength() == 0) {
                    name.Copy(tp->GetDestName());
                }
            }
        }
    }
}
