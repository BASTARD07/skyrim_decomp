// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x137fd40 ServiceRequest<Response1380550>::AddAgentHeader
// 0x1380550 ServiceRequest<Response1380550>::GetResponseText
// 0x1380570 ServiceRequest<Response1380550>::GetBody
// 0x1380590 ServiceRequest<Response1380550>::GetBodyLength
// 0x13805a0 ServiceRequest<Response1380550>::GetBody2
// 0x13805c0 ServiceRequest<Response1380550>::GetBodyLength2
// 0x13805d0 ServiceRequest<Response1380550>::GetResponseUnk78
// 0x13805e0 ServiceRequest<Response1380550>::GetUnk23038
// 0x13805f0 ServiceRequest<Response1380550>::SetResponseText
// 0x1380670 ServiceRequest<Response1380550>::SetResponseUnk78
// 0x1380960 ServiceRequest<Response1380550>::SetUnk23038
// CI hash: 0x137fd40 ?AddAgentHeader@?$ServiceRequest@UResponse1380550@@@@QEAAXXZ
// CI hash: 0x1380550 ?GetResponseText@?$ServiceRequest@UResponse1380550@@@@UEBAPEBDXZ
// CI hash: 0x1380570 ?GetBody@?$ServiceRequest@UResponse1380550@@@@UEBAPEBDXZ
// CI hash: 0x1380590 ?GetBodyLength@?$ServiceRequest@UResponse1380550@@@@UEBA_KXZ
// CI hash: 0x13805a0 ?GetBody2@?$ServiceRequest@UResponse1380550@@@@UEBAPEBDXZ
// CI hash: 0x13805c0 ?GetBodyLength2@?$ServiceRequest@UResponse1380550@@@@UEBA_KXZ
// CI hash: 0x13805d0 ?GetResponseUnk78@?$ServiceRequest@UResponse1380550@@@@UEBA_JXZ
// CI hash: 0x13805e0 ?GetUnk23038@?$ServiceRequest@UResponse1380550@@@@UEBA_KXZ
// CI hash: 0x13805f0 ?SetResponseText@?$ServiceRequest@UResponse1380550@@@@UEAAXPEBD@Z
// CI hash: 0x1380670 ?SetResponseUnk78@?$ServiceRequest@UResponse1380550@@@@UEAAX_J@Z
// CI hash: 0x1380960 ?SetUnk23038@?$ServiceRequest@UResponse1380550@@@@UEAAX_K@Z
#include "ServiceRequest_1380550.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1380550>;
