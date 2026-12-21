// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x14408e0 ServiceRequest<Response1440da0>::AddAgentHeader
// 0x1440da0 ServiceRequest<Response1440da0>::GetResponseText
// 0x1440dc0 ServiceRequest<Response1440da0>::GetBody
// 0x1440de0 ServiceRequest<Response1440da0>::GetBodyLength
// 0x1440df0 ServiceRequest<Response1440da0>::GetBody2
// 0x1440e10 ServiceRequest<Response1440da0>::GetBodyLength2
// 0x1440e20 ServiceRequest<Response1440da0>::GetResponseUnk78
// 0x1440e30 ServiceRequest<Response1440da0>::GetUnk23038
// 0x1440e40 ServiceRequest<Response1440da0>::SetResponseText
// 0x1440ec0 ServiceRequest<Response1440da0>::SetResponseUnk78
// 0x14411b0 ServiceRequest<Response1440da0>::SetUnk23038
// CI hash: 0x14408e0 ?AddAgentHeader@?$ServiceRequest@UResponse1440da0@@@@QEAAXXZ
// CI hash: 0x1440da0 ?GetResponseText@?$ServiceRequest@UResponse1440da0@@@@UEBAPEBDXZ
// CI hash: 0x1440dc0 ?GetBody@?$ServiceRequest@UResponse1440da0@@@@UEBAPEBDXZ
// CI hash: 0x1440de0 ?GetBodyLength@?$ServiceRequest@UResponse1440da0@@@@UEBA_KXZ
// CI hash: 0x1440df0 ?GetBody2@?$ServiceRequest@UResponse1440da0@@@@UEBAPEBDXZ
// CI hash: 0x1440e10 ?GetBodyLength2@?$ServiceRequest@UResponse1440da0@@@@UEBA_KXZ
// CI hash: 0x1440e20 ?GetResponseUnk78@?$ServiceRequest@UResponse1440da0@@@@UEBA_JXZ
// CI hash: 0x1440e30 ?GetUnk23038@?$ServiceRequest@UResponse1440da0@@@@UEBA_KXZ
// CI hash: 0x1440e40 ?SetResponseText@?$ServiceRequest@UResponse1440da0@@@@UEAAXPEBD@Z
// CI hash: 0x1440ec0 ?SetResponseUnk78@?$ServiceRequest@UResponse1440da0@@@@UEAAX_J@Z
// CI hash: 0x14411b0 ?SetUnk23038@?$ServiceRequest@UResponse1440da0@@@@UEAAX_K@Z
#include "ServiceRequest_1440da0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1440da0>;
