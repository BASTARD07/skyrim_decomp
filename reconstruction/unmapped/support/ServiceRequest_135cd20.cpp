// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135c820 ServiceRequest<Response135cd20>::AddAgentHeader
// 0x135cd20 ServiceRequest<Response135cd20>::GetResponseText
// 0x135cd40 ServiceRequest<Response135cd20>::GetBody
// 0x135cd60 ServiceRequest<Response135cd20>::GetBodyLength
// 0x135cd70 ServiceRequest<Response135cd20>::GetBody2
// 0x135cd90 ServiceRequest<Response135cd20>::GetBodyLength2
// 0x135cda0 ServiceRequest<Response135cd20>::GetResponseUnk78
// 0x135cdb0 ServiceRequest<Response135cd20>::GetUnk23038
// 0x135cdc0 ServiceRequest<Response135cd20>::SetResponseText
// 0x135ce40 ServiceRequest<Response135cd20>::SetResponseUnk78
// 0x135d130 ServiceRequest<Response135cd20>::SetUnk23038
// CI hash: 0x135c820 ?AddAgentHeader@?$ServiceRequest@UResponse135cd20@@@@QEAAXXZ
// CI hash: 0x135cd20 ?GetResponseText@?$ServiceRequest@UResponse135cd20@@@@UEBAPEBDXZ
// CI hash: 0x135cd40 ?GetBody@?$ServiceRequest@UResponse135cd20@@@@UEBAPEBDXZ
// CI hash: 0x135cd60 ?GetBodyLength@?$ServiceRequest@UResponse135cd20@@@@UEBA_KXZ
// CI hash: 0x135cd70 ?GetBody2@?$ServiceRequest@UResponse135cd20@@@@UEBAPEBDXZ
// CI hash: 0x135cd90 ?GetBodyLength2@?$ServiceRequest@UResponse135cd20@@@@UEBA_KXZ
// CI hash: 0x135cda0 ?GetResponseUnk78@?$ServiceRequest@UResponse135cd20@@@@UEBA_JXZ
// CI hash: 0x135cdb0 ?GetUnk23038@?$ServiceRequest@UResponse135cd20@@@@UEBA_KXZ
// CI hash: 0x135cdc0 ?SetResponseText@?$ServiceRequest@UResponse135cd20@@@@UEAAXPEBD@Z
// CI hash: 0x135ce40 ?SetResponseUnk78@?$ServiceRequest@UResponse135cd20@@@@UEAAX_J@Z
// CI hash: 0x135d130 ?SetUnk23038@?$ServiceRequest@UResponse135cd20@@@@UEAAX_K@Z
#include "ServiceRequest_135cd20.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response135cd20>;
