// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b7d10 ServiceRequest<Response13b80c0>::AddAgentHeader
// 0x13b80c0 ServiceRequest<Response13b80c0>::GetResponseText
// 0x13b80e0 ServiceRequest<Response13b80c0>::GetBody
// 0x13b8100 ServiceRequest<Response13b80c0>::GetBodyLength
// 0x13b8110 ServiceRequest<Response13b80c0>::GetBody2
// 0x13b8130 ServiceRequest<Response13b80c0>::GetBodyLength2
// 0x13b8140 ServiceRequest<Response13b80c0>::GetResponseUnk78
// 0x13b8150 ServiceRequest<Response13b80c0>::GetUnk23038
// 0x13b8160 ServiceRequest<Response13b80c0>::SetResponseText
// 0x13b81e0 ServiceRequest<Response13b80c0>::SetResponseUnk78
// 0x13b84d0 ServiceRequest<Response13b80c0>::SetUnk23038
// CI hash: 0x13b7d10 ?AddAgentHeader@?$ServiceRequest@UResponse13b80c0@@@@QEAAXXZ
// CI hash: 0x13b80c0 ?GetResponseText@?$ServiceRequest@UResponse13b80c0@@@@UEBAPEBDXZ
// CI hash: 0x13b80e0 ?GetBody@?$ServiceRequest@UResponse13b80c0@@@@UEBAPEBDXZ
// CI hash: 0x13b8100 ?GetBodyLength@?$ServiceRequest@UResponse13b80c0@@@@UEBA_KXZ
// CI hash: 0x13b8110 ?GetBody2@?$ServiceRequest@UResponse13b80c0@@@@UEBAPEBDXZ
// CI hash: 0x13b8130 ?GetBodyLength2@?$ServiceRequest@UResponse13b80c0@@@@UEBA_KXZ
// CI hash: 0x13b8140 ?GetResponseUnk78@?$ServiceRequest@UResponse13b80c0@@@@UEBA_JXZ
// CI hash: 0x13b8150 ?GetUnk23038@?$ServiceRequest@UResponse13b80c0@@@@UEBA_KXZ
// CI hash: 0x13b8160 ?SetResponseText@?$ServiceRequest@UResponse13b80c0@@@@UEAAXPEBD@Z
// CI hash: 0x13b81e0 ?SetResponseUnk78@?$ServiceRequest@UResponse13b80c0@@@@UEAAX_J@Z
// CI hash: 0x13b84d0 ?SetUnk23038@?$ServiceRequest@UResponse13b80c0@@@@UEAAX_K@Z
#include "ServiceRequest_13b80c0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13b80c0>;
