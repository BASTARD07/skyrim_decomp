// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13557e0 ServiceRequest<Response1355b70>::AddAgentHeader
// 0x1355b70 ServiceRequest<Response1355b70>::GetResponseText
// 0x1355b90 ServiceRequest<Response1355b70>::GetBody
// 0x1355bb0 ServiceRequest<Response1355b70>::GetBodyLength
// 0x1355bc0 ServiceRequest<Response1355b70>::GetBody2
// 0x1355be0 ServiceRequest<Response1355b70>::GetBodyLength2
// 0x1355bf0 ServiceRequest<Response1355b70>::GetResponseUnk78
// 0x1355c00 ServiceRequest<Response1355b70>::GetUnk23038
// 0x1355c10 ServiceRequest<Response1355b70>::SetResponseText
// 0x1355c90 ServiceRequest<Response1355b70>::SetResponseUnk78
// 0x1355f80 ServiceRequest<Response1355b70>::SetUnk23038
// CI hash: 0x13557e0 ?AddAgentHeader@?$ServiceRequest@UResponse1355b70@@@@QEAAXXZ
// CI hash: 0x1355b70 ?GetResponseText@?$ServiceRequest@UResponse1355b70@@@@UEBAPEBDXZ
// CI hash: 0x1355b90 ?GetBody@?$ServiceRequest@UResponse1355b70@@@@UEBAPEBDXZ
// CI hash: 0x1355bb0 ?GetBodyLength@?$ServiceRequest@UResponse1355b70@@@@UEBA_KXZ
// CI hash: 0x1355bc0 ?GetBody2@?$ServiceRequest@UResponse1355b70@@@@UEBAPEBDXZ
// CI hash: 0x1355be0 ?GetBodyLength2@?$ServiceRequest@UResponse1355b70@@@@UEBA_KXZ
// CI hash: 0x1355bf0 ?GetResponseUnk78@?$ServiceRequest@UResponse1355b70@@@@UEBA_JXZ
// CI hash: 0x1355c00 ?GetUnk23038@?$ServiceRequest@UResponse1355b70@@@@UEBA_KXZ
// CI hash: 0x1355c10 ?SetResponseText@?$ServiceRequest@UResponse1355b70@@@@UEAAXPEBD@Z
// CI hash: 0x1355c90 ?SetResponseUnk78@?$ServiceRequest@UResponse1355b70@@@@UEAAX_J@Z
// CI hash: 0x1355f80 ?SetUnk23038@?$ServiceRequest@UResponse1355b70@@@@UEAAX_K@Z
#include "ServiceRequest_1355b70.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1355b70>;
