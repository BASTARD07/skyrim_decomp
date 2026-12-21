// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13a2e00 ServiceRequest<Response13a31b0>::AddAgentHeader
// 0x13a31b0 ServiceRequest<Response13a31b0>::GetResponseText
// 0x13a31d0 ServiceRequest<Response13a31b0>::GetBody
// 0x13a31f0 ServiceRequest<Response13a31b0>::GetBodyLength
// 0x13a3200 ServiceRequest<Response13a31b0>::GetBody2
// 0x13a3220 ServiceRequest<Response13a31b0>::GetBodyLength2
// 0x13a3230 ServiceRequest<Response13a31b0>::GetResponseUnk78
// 0x13a3240 ServiceRequest<Response13a31b0>::GetUnk23038
// 0x13a3250 ServiceRequest<Response13a31b0>::SetResponseText
// 0x13a32d0 ServiceRequest<Response13a31b0>::SetResponseUnk78
// 0x13a35c0 ServiceRequest<Response13a31b0>::SetUnk23038
// CI hash: 0x13a2e00 ?AddAgentHeader@?$ServiceRequest@UResponse13a31b0@@@@QEAAXXZ
// CI hash: 0x13a31b0 ?GetResponseText@?$ServiceRequest@UResponse13a31b0@@@@UEBAPEBDXZ
// CI hash: 0x13a31d0 ?GetBody@?$ServiceRequest@UResponse13a31b0@@@@UEBAPEBDXZ
// CI hash: 0x13a31f0 ?GetBodyLength@?$ServiceRequest@UResponse13a31b0@@@@UEBA_KXZ
// CI hash: 0x13a3200 ?GetBody2@?$ServiceRequest@UResponse13a31b0@@@@UEBAPEBDXZ
// CI hash: 0x13a3220 ?GetBodyLength2@?$ServiceRequest@UResponse13a31b0@@@@UEBA_KXZ
// CI hash: 0x13a3230 ?GetResponseUnk78@?$ServiceRequest@UResponse13a31b0@@@@UEBA_JXZ
// CI hash: 0x13a3240 ?GetUnk23038@?$ServiceRequest@UResponse13a31b0@@@@UEBA_KXZ
// CI hash: 0x13a3250 ?SetResponseText@?$ServiceRequest@UResponse13a31b0@@@@UEAAXPEBD@Z
// CI hash: 0x13a32d0 ?SetResponseUnk78@?$ServiceRequest@UResponse13a31b0@@@@UEAAX_J@Z
// CI hash: 0x13a35c0 ?SetUnk23038@?$ServiceRequest@UResponse13a31b0@@@@UEAAX_K@Z
#include "ServiceRequest_13a31b0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13a31b0>;
