// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13530e0 ServiceRequest<Response1353470>::AddAgentHeader
// 0x1353470 ServiceRequest<Response1353470>::GetResponseText
// 0x1353490 ServiceRequest<Response1353470>::GetBody
// 0x13534b0 ServiceRequest<Response1353470>::GetBodyLength
// 0x13534c0 ServiceRequest<Response1353470>::GetBody2
// 0x13534e0 ServiceRequest<Response1353470>::GetBodyLength2
// 0x13534f0 ServiceRequest<Response1353470>::GetResponseUnk78
// 0x1353500 ServiceRequest<Response1353470>::GetUnk23038
// 0x1353510 ServiceRequest<Response1353470>::SetResponseText
// 0x1353590 ServiceRequest<Response1353470>::SetResponseUnk78
// 0x1353880 ServiceRequest<Response1353470>::SetUnk23038
// CI hash: 0x13530e0 ?AddAgentHeader@?$ServiceRequest@UResponse1353470@@@@QEAAXXZ
// CI hash: 0x1353470 ?GetResponseText@?$ServiceRequest@UResponse1353470@@@@UEBAPEBDXZ
// CI hash: 0x1353490 ?GetBody@?$ServiceRequest@UResponse1353470@@@@UEBAPEBDXZ
// CI hash: 0x13534b0 ?GetBodyLength@?$ServiceRequest@UResponse1353470@@@@UEBA_KXZ
// CI hash: 0x13534c0 ?GetBody2@?$ServiceRequest@UResponse1353470@@@@UEBAPEBDXZ
// CI hash: 0x13534e0 ?GetBodyLength2@?$ServiceRequest@UResponse1353470@@@@UEBA_KXZ
// CI hash: 0x13534f0 ?GetResponseUnk78@?$ServiceRequest@UResponse1353470@@@@UEBA_JXZ
// CI hash: 0x1353500 ?GetUnk23038@?$ServiceRequest@UResponse1353470@@@@UEBA_KXZ
// CI hash: 0x1353510 ?SetResponseText@?$ServiceRequest@UResponse1353470@@@@UEAAXPEBD@Z
// CI hash: 0x1353590 ?SetResponseUnk78@?$ServiceRequest@UResponse1353470@@@@UEAAX_J@Z
// CI hash: 0x1353880 ?SetUnk23038@?$ServiceRequest@UResponse1353470@@@@UEAAX_K@Z
#include "ServiceRequest_1353470.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1353470>;
