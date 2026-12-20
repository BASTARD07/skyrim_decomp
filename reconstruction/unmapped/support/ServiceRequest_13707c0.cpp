// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1370380 ServiceRequest<Response13707c0>::AddAgentHeader
// 0x13707c0 ServiceRequest<Response13707c0>::GetResponseText
// 0x13707e0 ServiceRequest<Response13707c0>::GetBody
// 0x1370800 ServiceRequest<Response13707c0>::GetBodyLength
// 0x1370810 ServiceRequest<Response13707c0>::GetBody2
// 0x1370830 ServiceRequest<Response13707c0>::GetBodyLength2
// 0x1370840 ServiceRequest<Response13707c0>::GetResponseUnk78
// 0x1370850 ServiceRequest<Response13707c0>::GetUnk23038
// 0x1370860 ServiceRequest<Response13707c0>::SetResponseText
// 0x13709e0 ServiceRequest<Response13707c0>::SetResponseUnk78
// 0x1370cd0 ServiceRequest<Response13707c0>::SetUnk23038
// CI hash: 0x1370380 ?AddAgentHeader@?$ServiceRequest@UResponse13707c0@@@@QEAAXXZ
// CI hash: 0x13707c0 ?GetResponseText@?$ServiceRequest@UResponse13707c0@@@@UEBAPEBDXZ
// CI hash: 0x13707e0 ?GetBody@?$ServiceRequest@UResponse13707c0@@@@UEBAPEBDXZ
// CI hash: 0x1370800 ?GetBodyLength@?$ServiceRequest@UResponse13707c0@@@@UEBA_KXZ
// CI hash: 0x1370810 ?GetBody2@?$ServiceRequest@UResponse13707c0@@@@UEBAPEBDXZ
// CI hash: 0x1370830 ?GetBodyLength2@?$ServiceRequest@UResponse13707c0@@@@UEBA_KXZ
// CI hash: 0x1370840 ?GetResponseUnk78@?$ServiceRequest@UResponse13707c0@@@@UEBA_JXZ
// CI hash: 0x1370850 ?GetUnk23038@?$ServiceRequest@UResponse13707c0@@@@UEBA_KXZ
// CI hash: 0x1370860 ?SetResponseText@?$ServiceRequest@UResponse13707c0@@@@UEAAXPEBD@Z
// CI hash: 0x13709e0 ?SetResponseUnk78@?$ServiceRequest@UResponse13707c0@@@@UEAAX_J@Z
// CI hash: 0x1370cd0 ?SetUnk23038@?$ServiceRequest@UResponse13707c0@@@@UEAAX_K@Z
#include "ServiceRequest_13707c0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13707c0>;
