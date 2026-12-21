// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134cda0 ServiceRequest<Response134d160>::AddAgentHeader
// 0x134d160 ServiceRequest<Response134d160>::GetResponseText
// 0x134d180 ServiceRequest<Response134d160>::GetBody
// 0x134d1a0 ServiceRequest<Response134d160>::GetBodyLength
// 0x134d1b0 ServiceRequest<Response134d160>::GetBody2
// 0x134d1d0 ServiceRequest<Response134d160>::GetBodyLength2
// 0x134d1e0 ServiceRequest<Response134d160>::GetResponseUnk78
// 0x134d1f0 ServiceRequest<Response134d160>::GetUnk23038
// 0x134d200 ServiceRequest<Response134d160>::SetResponseText
// 0x134d280 ServiceRequest<Response134d160>::SetResponseUnk78
// 0x134d570 ServiceRequest<Response134d160>::SetUnk23038
// CI hash: 0x134cda0 ?AddAgentHeader@?$ServiceRequest@UResponse134d160@@@@QEAAXXZ
// CI hash: 0x134d160 ?GetResponseText@?$ServiceRequest@UResponse134d160@@@@UEBAPEBDXZ
// CI hash: 0x134d180 ?GetBody@?$ServiceRequest@UResponse134d160@@@@UEBAPEBDXZ
// CI hash: 0x134d1a0 ?GetBodyLength@?$ServiceRequest@UResponse134d160@@@@UEBA_KXZ
// CI hash: 0x134d1b0 ?GetBody2@?$ServiceRequest@UResponse134d160@@@@UEBAPEBDXZ
// CI hash: 0x134d1d0 ?GetBodyLength2@?$ServiceRequest@UResponse134d160@@@@UEBA_KXZ
// CI hash: 0x134d1e0 ?GetResponseUnk78@?$ServiceRequest@UResponse134d160@@@@UEBA_JXZ
// CI hash: 0x134d1f0 ?GetUnk23038@?$ServiceRequest@UResponse134d160@@@@UEBA_KXZ
// CI hash: 0x134d200 ?SetResponseText@?$ServiceRequest@UResponse134d160@@@@UEAAXPEBD@Z
// CI hash: 0x134d280 ?SetResponseUnk78@?$ServiceRequest@UResponse134d160@@@@UEAAX_J@Z
// CI hash: 0x134d570 ?SetUnk23038@?$ServiceRequest@UResponse134d160@@@@UEAAX_K@Z
#include "ServiceRequest_134d160.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response134d160>;
