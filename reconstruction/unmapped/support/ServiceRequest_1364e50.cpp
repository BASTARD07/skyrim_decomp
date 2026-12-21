// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1364ad0 ServiceRequest<Response1364e50>::AddAgentHeader
// 0x1364e50 ServiceRequest<Response1364e50>::GetResponseText
// 0x1364e70 ServiceRequest<Response1364e50>::GetBody
// 0x1364e90 ServiceRequest<Response1364e50>::GetBodyLength
// 0x1364ea0 ServiceRequest<Response1364e50>::GetBody2
// 0x1364ec0 ServiceRequest<Response1364e50>::GetBodyLength2
// 0x1364ed0 ServiceRequest<Response1364e50>::GetResponseUnk78
// 0x1364ee0 ServiceRequest<Response1364e50>::GetUnk23038
// 0x1364ef0 ServiceRequest<Response1364e50>::SetResponseText
// 0x1364f70 ServiceRequest<Response1364e50>::SetResponseUnk78
// 0x1365260 ServiceRequest<Response1364e50>::SetUnk23038
// CI hash: 0x1364ad0 ?AddAgentHeader@?$ServiceRequest@UResponse1364e50@@@@QEAAXXZ
// CI hash: 0x1364e50 ?GetResponseText@?$ServiceRequest@UResponse1364e50@@@@UEBAPEBDXZ
// CI hash: 0x1364e70 ?GetBody@?$ServiceRequest@UResponse1364e50@@@@UEBAPEBDXZ
// CI hash: 0x1364e90 ?GetBodyLength@?$ServiceRequest@UResponse1364e50@@@@UEBA_KXZ
// CI hash: 0x1364ea0 ?GetBody2@?$ServiceRequest@UResponse1364e50@@@@UEBAPEBDXZ
// CI hash: 0x1364ec0 ?GetBodyLength2@?$ServiceRequest@UResponse1364e50@@@@UEBA_KXZ
// CI hash: 0x1364ed0 ?GetResponseUnk78@?$ServiceRequest@UResponse1364e50@@@@UEBA_JXZ
// CI hash: 0x1364ee0 ?GetUnk23038@?$ServiceRequest@UResponse1364e50@@@@UEBA_KXZ
// CI hash: 0x1364ef0 ?SetResponseText@?$ServiceRequest@UResponse1364e50@@@@UEAAXPEBD@Z
// CI hash: 0x1364f70 ?SetResponseUnk78@?$ServiceRequest@UResponse1364e50@@@@UEAAX_J@Z
// CI hash: 0x1365260 ?SetUnk23038@?$ServiceRequest@UResponse1364e50@@@@UEAAX_K@Z
#include "ServiceRequest_1364e50.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1364e50>;
