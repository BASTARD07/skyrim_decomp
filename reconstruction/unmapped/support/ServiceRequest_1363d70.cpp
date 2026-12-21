// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1363940 ServiceRequest<Response1363d70>::AddAgentHeader
// 0x1363d70 ServiceRequest<Response1363d70>::GetResponseText
// 0x1363d90 ServiceRequest<Response1363d70>::GetBody
// 0x1363db0 ServiceRequest<Response1363d70>::GetBodyLength
// 0x1363dc0 ServiceRequest<Response1363d70>::GetBody2
// 0x1363de0 ServiceRequest<Response1363d70>::GetBodyLength2
// 0x1363df0 ServiceRequest<Response1363d70>::GetResponseUnk78
// 0x1363e00 ServiceRequest<Response1363d70>::GetUnk23038
// 0x1363e10 ServiceRequest<Response1363d70>::SetResponseText
// 0x1363e90 ServiceRequest<Response1363d70>::SetResponseUnk78
// 0x1364180 ServiceRequest<Response1363d70>::SetUnk23038
// CI hash: 0x1363940 ?AddAgentHeader@?$ServiceRequest@UResponse1363d70@@@@QEAAXXZ
// CI hash: 0x1363d70 ?GetResponseText@?$ServiceRequest@UResponse1363d70@@@@UEBAPEBDXZ
// CI hash: 0x1363d90 ?GetBody@?$ServiceRequest@UResponse1363d70@@@@UEBAPEBDXZ
// CI hash: 0x1363db0 ?GetBodyLength@?$ServiceRequest@UResponse1363d70@@@@UEBA_KXZ
// CI hash: 0x1363dc0 ?GetBody2@?$ServiceRequest@UResponse1363d70@@@@UEBAPEBDXZ
// CI hash: 0x1363de0 ?GetBodyLength2@?$ServiceRequest@UResponse1363d70@@@@UEBA_KXZ
// CI hash: 0x1363df0 ?GetResponseUnk78@?$ServiceRequest@UResponse1363d70@@@@UEBA_JXZ
// CI hash: 0x1363e00 ?GetUnk23038@?$ServiceRequest@UResponse1363d70@@@@UEBA_KXZ
// CI hash: 0x1363e10 ?SetResponseText@?$ServiceRequest@UResponse1363d70@@@@UEAAXPEBD@Z
// CI hash: 0x1363e90 ?SetResponseUnk78@?$ServiceRequest@UResponse1363d70@@@@UEAAX_J@Z
// CI hash: 0x1364180 ?SetUnk23038@?$ServiceRequest@UResponse1363d70@@@@UEAAX_K@Z
#include "ServiceRequest_1363d70.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1363d70>;
