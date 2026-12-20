// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1361410 ServiceRequest<Response13617d0>::AddAgentHeader
// 0x13617d0 ServiceRequest<Response13617d0>::GetResponseText
// 0x13617f0 ServiceRequest<Response13617d0>::GetBody
// 0x1361810 ServiceRequest<Response13617d0>::GetBodyLength
// 0x1361820 ServiceRequest<Response13617d0>::GetBody2
// 0x1361840 ServiceRequest<Response13617d0>::GetBodyLength2
// 0x1361850 ServiceRequest<Response13617d0>::GetResponseUnk78
// 0x1361860 ServiceRequest<Response13617d0>::GetUnk23038
// 0x1361870 ServiceRequest<Response13617d0>::SetResponseText
// 0x13618f0 ServiceRequest<Response13617d0>::SetResponseUnk78
// 0x1361be0 ServiceRequest<Response13617d0>::SetUnk23038
// CI hash: 0x1361410 ?AddAgentHeader@?$ServiceRequest@UResponse13617d0@@@@QEAAXXZ
// CI hash: 0x13617d0 ?GetResponseText@?$ServiceRequest@UResponse13617d0@@@@UEBAPEBDXZ
// CI hash: 0x13617f0 ?GetBody@?$ServiceRequest@UResponse13617d0@@@@UEBAPEBDXZ
// CI hash: 0x1361810 ?GetBodyLength@?$ServiceRequest@UResponse13617d0@@@@UEBA_KXZ
// CI hash: 0x1361820 ?GetBody2@?$ServiceRequest@UResponse13617d0@@@@UEBAPEBDXZ
// CI hash: 0x1361840 ?GetBodyLength2@?$ServiceRequest@UResponse13617d0@@@@UEBA_KXZ
// CI hash: 0x1361850 ?GetResponseUnk78@?$ServiceRequest@UResponse13617d0@@@@UEBA_JXZ
// CI hash: 0x1361860 ?GetUnk23038@?$ServiceRequest@UResponse13617d0@@@@UEBA_KXZ
// CI hash: 0x1361870 ?SetResponseText@?$ServiceRequest@UResponse13617d0@@@@UEAAXPEBD@Z
// CI hash: 0x13618f0 ?SetResponseUnk78@?$ServiceRequest@UResponse13617d0@@@@UEAAX_J@Z
// CI hash: 0x1361be0 ?SetUnk23038@?$ServiceRequest@UResponse13617d0@@@@UEAAX_K@Z
#include "ServiceRequest_13617d0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13617d0>;
