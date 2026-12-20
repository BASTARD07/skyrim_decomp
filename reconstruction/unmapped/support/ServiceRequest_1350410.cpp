// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134ffd0 ServiceRequest<Response1350410>::AddAgentHeader
// 0x1350410 ServiceRequest<Response1350410>::GetResponseText
// 0x1350430 ServiceRequest<Response1350410>::GetBody
// 0x1350450 ServiceRequest<Response1350410>::GetBodyLength
// 0x1350460 ServiceRequest<Response1350410>::GetBody2
// 0x1350480 ServiceRequest<Response1350410>::GetBodyLength2
// 0x1350490 ServiceRequest<Response1350410>::GetResponseUnk78
// 0x13504a0 ServiceRequest<Response1350410>::GetUnk23038
// 0x13504b0 ServiceRequest<Response1350410>::SetResponseText
// 0x1350940 ServiceRequest<Response1350410>::SetResponseUnk78
// 0x1350c30 ServiceRequest<Response1350410>::SetUnk23038
// CI hash: 0x134ffd0 ?AddAgentHeader@?$ServiceRequest@UResponse1350410@@@@QEAAXXZ
// CI hash: 0x1350410 ?GetResponseText@?$ServiceRequest@UResponse1350410@@@@UEBAPEBDXZ
// CI hash: 0x1350430 ?GetBody@?$ServiceRequest@UResponse1350410@@@@UEBAPEBDXZ
// CI hash: 0x1350450 ?GetBodyLength@?$ServiceRequest@UResponse1350410@@@@UEBA_KXZ
// CI hash: 0x1350460 ?GetBody2@?$ServiceRequest@UResponse1350410@@@@UEBAPEBDXZ
// CI hash: 0x1350480 ?GetBodyLength2@?$ServiceRequest@UResponse1350410@@@@UEBA_KXZ
// CI hash: 0x1350490 ?GetResponseUnk78@?$ServiceRequest@UResponse1350410@@@@UEBA_JXZ
// CI hash: 0x13504a0 ?GetUnk23038@?$ServiceRequest@UResponse1350410@@@@UEBA_KXZ
// CI hash: 0x13504b0 ?SetResponseText@?$ServiceRequest@UResponse1350410@@@@UEAAXPEBD@Z
// CI hash: 0x1350940 ?SetResponseUnk78@?$ServiceRequest@UResponse1350410@@@@UEAAX_J@Z
// CI hash: 0x1350c30 ?SetUnk23038@?$ServiceRequest@UResponse1350410@@@@UEAAX_K@Z
#include "ServiceRequest_1350410.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1350410>;
