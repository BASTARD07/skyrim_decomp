// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135d7f0 ServiceRequest<Response135db70>::AddAgentHeader
// 0x135db70 ServiceRequest<Response135db70>::GetResponseText
// 0x135db90 ServiceRequest<Response135db70>::GetBody
// 0x135dbb0 ServiceRequest<Response135db70>::GetBodyLength
// 0x135dbc0 ServiceRequest<Response135db70>::GetBody2
// 0x135dbe0 ServiceRequest<Response135db70>::GetBodyLength2
// 0x135dbf0 ServiceRequest<Response135db70>::GetResponseUnk78
// 0x135dc00 ServiceRequest<Response135db70>::GetUnk23038
// 0x135dc10 ServiceRequest<Response135db70>::SetResponseText
// 0x135dc90 ServiceRequest<Response135db70>::SetResponseUnk78
// 0x135df80 ServiceRequest<Response135db70>::SetUnk23038
// CI hash: 0x135d7f0 ?AddAgentHeader@?$ServiceRequest@UResponse135db70@@@@QEAAXXZ
// CI hash: 0x135db70 ?GetResponseText@?$ServiceRequest@UResponse135db70@@@@UEBAPEBDXZ
// CI hash: 0x135db90 ?GetBody@?$ServiceRequest@UResponse135db70@@@@UEBAPEBDXZ
// CI hash: 0x135dbb0 ?GetBodyLength@?$ServiceRequest@UResponse135db70@@@@UEBA_KXZ
// CI hash: 0x135dbc0 ?GetBody2@?$ServiceRequest@UResponse135db70@@@@UEBAPEBDXZ
// CI hash: 0x135dbe0 ?GetBodyLength2@?$ServiceRequest@UResponse135db70@@@@UEBA_KXZ
// CI hash: 0x135dbf0 ?GetResponseUnk78@?$ServiceRequest@UResponse135db70@@@@UEBA_JXZ
// CI hash: 0x135dc00 ?GetUnk23038@?$ServiceRequest@UResponse135db70@@@@UEBA_KXZ
// CI hash: 0x135dc10 ?SetResponseText@?$ServiceRequest@UResponse135db70@@@@UEAAXPEBD@Z
// CI hash: 0x135dc90 ?SetResponseUnk78@?$ServiceRequest@UResponse135db70@@@@UEAAX_J@Z
// CI hash: 0x135df80 ?SetUnk23038@?$ServiceRequest@UResponse135db70@@@@UEAAX_K@Z
#include "ServiceRequest_135db70.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response135db70>;
