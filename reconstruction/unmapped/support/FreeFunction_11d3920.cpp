// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11d3920 Function11d3920
#include "FreeFunction_11d3920.h"

// Locks a_self for writing, validates and submits a pathing request to the path manager, notifies listeners, and returns whether submission succeeded.
bool Function11d3920(SubBase18_11d3920* a_self, RequestPtr_11d3920* a_req)
{
    WriteLockGuard_11d3920 guard(&a_self->lock50);

    bool result = false;
    if (a_req->ptr00->IsValid()) {
        a_self->handler60->Slot02(a_req);
        a_self->sol40 = nullptr;

        bool stateValid = true;
        switch (a_self->state30) {
        case 0:
        case 3:
            break;
        case 1:
            a_self->queue48.Assign(new MessageQueue_11d3920());
            // fall through
        case 2:
            if (a_self->req38.ptr00 != nullptr && a_self->req38.ptr00->HasFlag8()) {
                static_cast<Outer_11d3920*>(a_self)->Cancel(false);
            }
            break;
        default:
            stateValid = false;
            break;
        }

        if (stateValid) {
            a_self->req38 = *a_req;
            if (!a_self->req38.ptr00->HasFlag9()) {
                a_self->NotifyListeners();
            }

            a_self->state30 = 1;
            if (GetPathManager_11d3920()->Submit(&a_self->req38, &a_self->queue48, true)) {
                result = true;
            } else {
                static_cast<Outer_11d3920*>(a_self)->OnFail(true);
            }
        }
    }

    return result;
}
