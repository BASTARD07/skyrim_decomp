// Source exposure: mixed (the pinned image listing, its strings and its RTTI; unmapped/support/SessionCallback.h, unmapped/support/Obj1310840.h, unmapped/support/ServiceRequest.h, unmapped/support/UniquePtr.h labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp).
// Adapted bodies: all, adapted from this project's reconstruction of 0x13126d0 (reconstruction/unmapped/support/FreeFunction_13126d0.cpp) (this project, CC0-1.0)
// Labels: FreeFunction_13111a0.h.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x13111a0 Function13111a0
// CI hash: 0x13111a0 ?Function13111a0@@YA?AVObj1310840@@_K0AEBVSessionCallback@@@Z
#include "FreeFunction_13111a0.h"

// Submits a new request for a session. The callback gets an error instead when the client is not
// ready or the session is not known.
Obj1310840 Function13111a0(std::uint64_t a_session, std::uint64_t a_currencyId, const SessionCallback& a_callback)
{
    if (!IsReady_12fce70()) {
        return Fail_1310840(0x1000000000006, a_callback.Clone());
    }

    bnet::UniquePtr<SessionResponse> callback = CloneForSession(a_callback, a_session);

    const std::shared_ptr<Session> session = FindSession_13050d0(a_session);
    if (g_noSession_3358030 == session) {
        return Fail_1310840(0x3000000000000, std::move(callback));
    }

    const RequestOptional<RequestSetting> option;
    return GetContext_12fc5f0()->client->Submit_13485b0<Obj1310840>(
        bnet::UniquePtr<Request_139d300>(
            NewRequest<Request_139d300>(session, a_currencyId, option, std::move(callback)),
            &DeleteRequest_130f8c0));
}
