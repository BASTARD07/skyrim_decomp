// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1443930 ServiceRequest<Response1443eb0>::AddAgentHeader
// 0x1443eb0 ServiceRequest<Response1443eb0>::GetResponseText
// 0x1443ed0 ServiceRequest<Response1443eb0>::GetBody
// 0x1443ef0 ServiceRequest<Response1443eb0>::GetBodyLength
// 0x1443f00 ServiceRequest<Response1443eb0>::GetBody2
// 0x1443f20 ServiceRequest<Response1443eb0>::GetBodyLength2
// 0x1443f30 ServiceRequest<Response1443eb0>::GetResponseUnk78
// 0x1443f40 ServiceRequest<Response1443eb0>::GetUnk23038
// 0x1443f50 ServiceRequest<Response1443eb0>::SetResponseText
// 0x1443fd0 ServiceRequest<Response1443eb0>::SetResponseUnk78
// 0x14442c0 ServiceRequest<Response1443eb0>::SetUnk23038
// CI hash: 0x1443930 ?AddAgentHeader@?$ServiceRequest@UResponse1443eb0@@@@QEAAXXZ
// CI hash: 0x1443eb0 ?GetResponseText@?$ServiceRequest@UResponse1443eb0@@@@UEBAPEBDXZ
// CI hash: 0x1443ed0 ?GetBody@?$ServiceRequest@UResponse1443eb0@@@@UEBAPEBDXZ
// CI hash: 0x1443ef0 ?GetBodyLength@?$ServiceRequest@UResponse1443eb0@@@@UEBA_KXZ
// CI hash: 0x1443f00 ?GetBody2@?$ServiceRequest@UResponse1443eb0@@@@UEBAPEBDXZ
// CI hash: 0x1443f20 ?GetBodyLength2@?$ServiceRequest@UResponse1443eb0@@@@UEBA_KXZ
// CI hash: 0x1443f30 ?GetResponseUnk78@?$ServiceRequest@UResponse1443eb0@@@@UEBA_JXZ
// CI hash: 0x1443f40 ?GetUnk23038@?$ServiceRequest@UResponse1443eb0@@@@UEBA_KXZ
// CI hash: 0x1443f50 ?SetResponseText@?$ServiceRequest@UResponse1443eb0@@@@UEAAXPEBD@Z
// CI hash: 0x1443fd0 ?SetResponseUnk78@?$ServiceRequest@UResponse1443eb0@@@@UEAAX_J@Z
// CI hash: 0x14442c0 ?SetUnk23038@?$ServiceRequest@UResponse1443eb0@@@@UEAAX_K@Z
#include "ServiceRequest_1443eb0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1443eb0>;
