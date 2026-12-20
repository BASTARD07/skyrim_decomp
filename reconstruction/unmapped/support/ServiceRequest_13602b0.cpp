// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135ff40 ServiceRequest<Response13602b0>::AddAgentHeader
// 0x13602b0 ServiceRequest<Response13602b0>::GetResponseText
// 0x13602d0 ServiceRequest<Response13602b0>::GetBody
// 0x13602f0 ServiceRequest<Response13602b0>::GetBodyLength
// 0x1360300 ServiceRequest<Response13602b0>::GetBody2
// 0x1360320 ServiceRequest<Response13602b0>::GetBodyLength2
// 0x1360330 ServiceRequest<Response13602b0>::GetResponseUnk78
// 0x1360340 ServiceRequest<Response13602b0>::GetUnk23038
// 0x1360350 ServiceRequest<Response13602b0>::SetResponseText
// 0x13603d0 ServiceRequest<Response13602b0>::SetResponseUnk78
// 0x13606c0 ServiceRequest<Response13602b0>::SetUnk23038
// CI hash: 0x135ff40 ?AddAgentHeader@?$ServiceRequest@UResponse13602b0@@@@QEAAXXZ
// CI hash: 0x13602b0 ?GetResponseText@?$ServiceRequest@UResponse13602b0@@@@UEBAPEBDXZ
// CI hash: 0x13602d0 ?GetBody@?$ServiceRequest@UResponse13602b0@@@@UEBAPEBDXZ
// CI hash: 0x13602f0 ?GetBodyLength@?$ServiceRequest@UResponse13602b0@@@@UEBA_KXZ
// CI hash: 0x1360300 ?GetBody2@?$ServiceRequest@UResponse13602b0@@@@UEBAPEBDXZ
// CI hash: 0x1360320 ?GetBodyLength2@?$ServiceRequest@UResponse13602b0@@@@UEBA_KXZ
// CI hash: 0x1360330 ?GetResponseUnk78@?$ServiceRequest@UResponse13602b0@@@@UEBA_JXZ
// CI hash: 0x1360340 ?GetUnk23038@?$ServiceRequest@UResponse13602b0@@@@UEBA_KXZ
// CI hash: 0x1360350 ?SetResponseText@?$ServiceRequest@UResponse13602b0@@@@UEAAXPEBD@Z
// CI hash: 0x13603d0 ?SetResponseUnk78@?$ServiceRequest@UResponse13602b0@@@@UEAAX_J@Z
// CI hash: 0x13606c0 ?SetUnk23038@?$ServiceRequest@UResponse13602b0@@@@UEAAX_K@Z
#include "ServiceRequest_13602b0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13602b0>;
