// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13bee80 ServiceRequest<Response13bf160>::AddAgentHeader
// 0x13bf160 ServiceRequest<Response13bf160>::GetResponseText
// 0x13bf1f0 ServiceRequest<Response13bf160>::GetBody
// 0x13bf210 ServiceRequest<Response13bf160>::GetBodyLength
// 0x13bf220 ServiceRequest<Response13bf160>::GetBody2
// 0x13bf240 ServiceRequest<Response13bf160>::GetBodyLength2
// 0x13bf250 ServiceRequest<Response13bf160>::GetResponseUnk78
// 0x13bf260 ServiceRequest<Response13bf160>::GetUnk23038
// 0x13bf270 ServiceRequest<Response13bf160>::SetResponseText
// 0x13bf370 ServiceRequest<Response13bf160>::SetResponseUnk78
// 0x13bf660 ServiceRequest<Response13bf160>::SetUnk23038
// CI hash: 0x13bee80 ?AddAgentHeader@?$ServiceRequest@UResponse13bf160@@@@QEAAXXZ
// CI hash: 0x13bf160 ?GetResponseText@?$ServiceRequest@UResponse13bf160@@@@UEBAPEBDXZ
// CI hash: 0x13bf1f0 ?GetBody@?$ServiceRequest@UResponse13bf160@@@@UEBAPEBDXZ
// CI hash: 0x13bf210 ?GetBodyLength@?$ServiceRequest@UResponse13bf160@@@@UEBA_KXZ
// CI hash: 0x13bf220 ?GetBody2@?$ServiceRequest@UResponse13bf160@@@@UEBAPEBDXZ
// CI hash: 0x13bf240 ?GetBodyLength2@?$ServiceRequest@UResponse13bf160@@@@UEBA_KXZ
// CI hash: 0x13bf250 ?GetResponseUnk78@?$ServiceRequest@UResponse13bf160@@@@UEBA_JXZ
// CI hash: 0x13bf260 ?GetUnk23038@?$ServiceRequest@UResponse13bf160@@@@UEBA_KXZ
// CI hash: 0x13bf270 ?SetResponseText@?$ServiceRequest@UResponse13bf160@@@@UEAAXPEBD@Z
// CI hash: 0x13bf370 ?SetResponseUnk78@?$ServiceRequest@UResponse13bf160@@@@UEAAX_J@Z
// CI hash: 0x13bf660 ?SetUnk23038@?$ServiceRequest@UResponse13bf160@@@@UEAAX_K@Z
#include "ServiceRequest_13bf160.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13bf160>;
