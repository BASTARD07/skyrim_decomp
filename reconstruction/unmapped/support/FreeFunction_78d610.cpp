// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; shared handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x78d610 Function78d610
// Adapted bodies: none.
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#include "FreeFunction_78d610.h"

// Notifies the object, clears interaction data on the referenced actor and object, and resets both handles.
void Function78d610(Obj_78d610* obj, void* arg)
{
    obj->Notify_78d610(arg, true);

    BSPointerHandle<Refr_78d610> handle = obj->handle14;
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Refr_78d610>> ref(handle);
    if (ref) {
        ref->extraList.SetInteractionData_78d610(SmartPtr_78d610());
    }

    obj->ClearInteraction_78d610(SmartPtr_78d610());
    obj->handle14 = g_nullHandle_78d610;
    obj->handle10 = g_nullHandle_78d610;
}
