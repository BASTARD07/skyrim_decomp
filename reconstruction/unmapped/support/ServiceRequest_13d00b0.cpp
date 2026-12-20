// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13cfd30 ServiceRequest<Response13d00b0>::AddAgentHeader
// 0x13d00b0 ServiceRequest<Response13d00b0>::GetResponseText
// 0x13d00d0 ServiceRequest<Response13d00b0>::GetBody
// 0x13d00f0 ServiceRequest<Response13d00b0>::GetBodyLength
// 0x13d0100 ServiceRequest<Response13d00b0>::GetBody2
// 0x13d0120 ServiceRequest<Response13d00b0>::GetBodyLength2
// 0x13d0130 ServiceRequest<Response13d00b0>::GetResponseUnk78
// 0x13d0140 ServiceRequest<Response13d00b0>::GetUnk23038
// 0x13d0150 ServiceRequest<Response13d00b0>::SetResponseText
// 0x13d01d0 ServiceRequest<Response13d00b0>::SetResponseUnk78
// 0x13d04c0 ServiceRequest<Response13d00b0>::SetUnk23038
// CI hash: 0x13cfd30 ?AddAgentHeader@?$ServiceRequest@UResponse13d00b0@@@@QEAAXXZ
// CI hash: 0x13d00b0 ?GetResponseText@?$ServiceRequest@UResponse13d00b0@@@@UEBAPEBDXZ
// CI hash: 0x13d00d0 ?GetBody@?$ServiceRequest@UResponse13d00b0@@@@UEBAPEBDXZ
// CI hash: 0x13d00f0 ?GetBodyLength@?$ServiceRequest@UResponse13d00b0@@@@UEBA_KXZ
// CI hash: 0x13d0100 ?GetBody2@?$ServiceRequest@UResponse13d00b0@@@@UEBAPEBDXZ
// CI hash: 0x13d0120 ?GetBodyLength2@?$ServiceRequest@UResponse13d00b0@@@@UEBA_KXZ
// CI hash: 0x13d0130 ?GetResponseUnk78@?$ServiceRequest@UResponse13d00b0@@@@UEBA_JXZ
// CI hash: 0x13d0140 ?GetUnk23038@?$ServiceRequest@UResponse13d00b0@@@@UEBA_KXZ
// CI hash: 0x13d0150 ?SetResponseText@?$ServiceRequest@UResponse13d00b0@@@@UEAAXPEBD@Z
// CI hash: 0x13d01d0 ?SetResponseUnk78@?$ServiceRequest@UResponse13d00b0@@@@UEAAX_J@Z
// CI hash: 0x13d04c0 ?SetUnk23038@?$ServiceRequest@UResponse13d00b0@@@@UEAAX_K@Z
#include "ServiceRequest_13d00b0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13d00b0>;
