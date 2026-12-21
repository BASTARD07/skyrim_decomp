// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135a2e0 ServiceRequest<Response135aac0>::AddAgentHeader
// 0x135aac0 ServiceRequest<Response135aac0>::GetResponseText
// 0x135aae0 ServiceRequest<Response135aac0>::GetBody
// 0x135ab00 ServiceRequest<Response135aac0>::GetBodyLength
// 0x135ab10 ServiceRequest<Response135aac0>::GetBody2
// 0x135ab30 ServiceRequest<Response135aac0>::GetBodyLength2
// 0x135ab40 ServiceRequest<Response135aac0>::GetResponseUnk78
// 0x135ab50 ServiceRequest<Response135aac0>::GetUnk23038
// 0x135ab60 ServiceRequest<Response135aac0>::SetResponseText
// 0x135abe0 ServiceRequest<Response135aac0>::SetResponseUnk78
// 0x135aed0 ServiceRequest<Response135aac0>::SetUnk23038
// CI hash: 0x135a2e0 ?AddAgentHeader@?$ServiceRequest@UResponse135aac0@@@@QEAAXXZ
// CI hash: 0x135aac0 ?GetResponseText@?$ServiceRequest@UResponse135aac0@@@@UEBAPEBDXZ
// CI hash: 0x135aae0 ?GetBody@?$ServiceRequest@UResponse135aac0@@@@UEBAPEBDXZ
// CI hash: 0x135ab00 ?GetBodyLength@?$ServiceRequest@UResponse135aac0@@@@UEBA_KXZ
// CI hash: 0x135ab10 ?GetBody2@?$ServiceRequest@UResponse135aac0@@@@UEBAPEBDXZ
// CI hash: 0x135ab30 ?GetBodyLength2@?$ServiceRequest@UResponse135aac0@@@@UEBA_KXZ
// CI hash: 0x135ab40 ?GetResponseUnk78@?$ServiceRequest@UResponse135aac0@@@@UEBA_JXZ
// CI hash: 0x135ab50 ?GetUnk23038@?$ServiceRequest@UResponse135aac0@@@@UEBA_KXZ
// CI hash: 0x135ab60 ?SetResponseText@?$ServiceRequest@UResponse135aac0@@@@UEAAXPEBD@Z
// CI hash: 0x135abe0 ?SetResponseUnk78@?$ServiceRequest@UResponse135aac0@@@@UEAAX_J@Z
// CI hash: 0x135aed0 ?SetUnk23038@?$ServiceRequest@UResponse135aac0@@@@UEAAX_K@Z
#include "ServiceRequest_135aac0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response135aac0>;
