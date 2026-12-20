// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13a1ba0 ServiceRequest<Response13a1ee0>::AddAgentHeader
// 0x13a1ee0 ServiceRequest<Response13a1ee0>::GetResponseText
// 0x13a1f00 ServiceRequest<Response13a1ee0>::GetBody
// 0x13a1f20 ServiceRequest<Response13a1ee0>::GetBodyLength
// 0x13a1f30 ServiceRequest<Response13a1ee0>::GetBody2
// 0x13a1f50 ServiceRequest<Response13a1ee0>::GetBodyLength2
// 0x13a1f60 ServiceRequest<Response13a1ee0>::GetResponseUnk78
// 0x13a1f70 ServiceRequest<Response13a1ee0>::GetUnk23038
// 0x13a1f80 ServiceRequest<Response13a1ee0>::SetResponseText
// 0x13a2000 ServiceRequest<Response13a1ee0>::SetResponseUnk78
// 0x13a22f0 ServiceRequest<Response13a1ee0>::SetUnk23038
// CI hash: 0x13a1ba0 ?AddAgentHeader@?$ServiceRequest@UResponse13a1ee0@@@@QEAAXXZ
// CI hash: 0x13a1ee0 ?GetResponseText@?$ServiceRequest@UResponse13a1ee0@@@@UEBAPEBDXZ
// CI hash: 0x13a1f00 ?GetBody@?$ServiceRequest@UResponse13a1ee0@@@@UEBAPEBDXZ
// CI hash: 0x13a1f20 ?GetBodyLength@?$ServiceRequest@UResponse13a1ee0@@@@UEBA_KXZ
// CI hash: 0x13a1f30 ?GetBody2@?$ServiceRequest@UResponse13a1ee0@@@@UEBAPEBDXZ
// CI hash: 0x13a1f50 ?GetBodyLength2@?$ServiceRequest@UResponse13a1ee0@@@@UEBA_KXZ
// CI hash: 0x13a1f60 ?GetResponseUnk78@?$ServiceRequest@UResponse13a1ee0@@@@UEBA_JXZ
// CI hash: 0x13a1f70 ?GetUnk23038@?$ServiceRequest@UResponse13a1ee0@@@@UEBA_KXZ
// CI hash: 0x13a1f80 ?SetResponseText@?$ServiceRequest@UResponse13a1ee0@@@@UEAAXPEBD@Z
// CI hash: 0x13a2000 ?SetResponseUnk78@?$ServiceRequest@UResponse13a1ee0@@@@UEAAX_J@Z
// CI hash: 0x13a22f0 ?SetUnk23038@?$ServiceRequest@UResponse13a1ee0@@@@UEAAX_K@Z
#include "ServiceRequest_13a1ee0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13a1ee0>;
