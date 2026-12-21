// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x136b0f0 ServiceRequest<Response136b4a0>::AddAgentHeader
// 0x136b4a0 ServiceRequest<Response136b4a0>::GetResponseText
// 0x136b4c0 ServiceRequest<Response136b4a0>::GetBody
// 0x136b4e0 ServiceRequest<Response136b4a0>::GetBodyLength
// 0x136b4f0 ServiceRequest<Response136b4a0>::GetBody2
// 0x136b510 ServiceRequest<Response136b4a0>::GetBodyLength2
// 0x136b520 ServiceRequest<Response136b4a0>::GetResponseUnk78
// 0x136b530 ServiceRequest<Response136b4a0>::GetUnk23038
// 0x136b540 ServiceRequest<Response136b4a0>::SetResponseText
// 0x136b800 ServiceRequest<Response136b4a0>::SetResponseUnk78
// 0x136baf0 ServiceRequest<Response136b4a0>::SetUnk23038
// CI hash: 0x136b0f0 ?AddAgentHeader@?$ServiceRequest@UResponse136b4a0@@@@QEAAXXZ
// CI hash: 0x136b4a0 ?GetResponseText@?$ServiceRequest@UResponse136b4a0@@@@UEBAPEBDXZ
// CI hash: 0x136b4c0 ?GetBody@?$ServiceRequest@UResponse136b4a0@@@@UEBAPEBDXZ
// CI hash: 0x136b4e0 ?GetBodyLength@?$ServiceRequest@UResponse136b4a0@@@@UEBA_KXZ
// CI hash: 0x136b4f0 ?GetBody2@?$ServiceRequest@UResponse136b4a0@@@@UEBAPEBDXZ
// CI hash: 0x136b510 ?GetBodyLength2@?$ServiceRequest@UResponse136b4a0@@@@UEBA_KXZ
// CI hash: 0x136b520 ?GetResponseUnk78@?$ServiceRequest@UResponse136b4a0@@@@UEBA_JXZ
// CI hash: 0x136b530 ?GetUnk23038@?$ServiceRequest@UResponse136b4a0@@@@UEBA_KXZ
// CI hash: 0x136b540 ?SetResponseText@?$ServiceRequest@UResponse136b4a0@@@@UEAAXPEBD@Z
// CI hash: 0x136b800 ?SetResponseUnk78@?$ServiceRequest@UResponse136b4a0@@@@UEAAX_J@Z
// CI hash: 0x136baf0 ?SetUnk23038@?$ServiceRequest@UResponse136b4a0@@@@UEAAX_K@Z
#include "ServiceRequest_136b4a0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response136b4a0>;
