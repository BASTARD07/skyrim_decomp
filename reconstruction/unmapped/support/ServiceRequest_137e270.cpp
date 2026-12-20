// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x137d6a0 ServiceRequest<Response137e270>::AddAgentHeader
// 0x137e270 ServiceRequest<Response137e270>::GetResponseText
// 0x137e290 ServiceRequest<Response137e270>::GetBody
// 0x137e2b0 ServiceRequest<Response137e270>::GetBodyLength
// 0x137e2c0 ServiceRequest<Response137e270>::GetBody2
// 0x137e2e0 ServiceRequest<Response137e270>::GetBodyLength2
// 0x137e2f0 ServiceRequest<Response137e270>::GetResponseUnk78
// 0x137e300 ServiceRequest<Response137e270>::GetUnk23038
// 0x137e310 ServiceRequest<Response137e270>::SetResponseText
// 0x137e390 ServiceRequest<Response137e270>::SetResponseUnk78
// 0x137e680 ServiceRequest<Response137e270>::SetUnk23038
// CI hash: 0x137d6a0 ?AddAgentHeader@?$ServiceRequest@UResponse137e270@@@@QEAAXXZ
// CI hash: 0x137e270 ?GetResponseText@?$ServiceRequest@UResponse137e270@@@@UEBAPEBDXZ
// CI hash: 0x137e290 ?GetBody@?$ServiceRequest@UResponse137e270@@@@UEBAPEBDXZ
// CI hash: 0x137e2b0 ?GetBodyLength@?$ServiceRequest@UResponse137e270@@@@UEBA_KXZ
// CI hash: 0x137e2c0 ?GetBody2@?$ServiceRequest@UResponse137e270@@@@UEBAPEBDXZ
// CI hash: 0x137e2e0 ?GetBodyLength2@?$ServiceRequest@UResponse137e270@@@@UEBA_KXZ
// CI hash: 0x137e2f0 ?GetResponseUnk78@?$ServiceRequest@UResponse137e270@@@@UEBA_JXZ
// CI hash: 0x137e300 ?GetUnk23038@?$ServiceRequest@UResponse137e270@@@@UEBA_KXZ
// CI hash: 0x137e310 ?SetResponseText@?$ServiceRequest@UResponse137e270@@@@UEAAXPEBD@Z
// CI hash: 0x137e390 ?SetResponseUnk78@?$ServiceRequest@UResponse137e270@@@@UEAAX_J@Z
// CI hash: 0x137e680 ?SetUnk23038@?$ServiceRequest@UResponse137e270@@@@UEAAX_K@Z
#include "ServiceRequest_137e270.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response137e270>;
