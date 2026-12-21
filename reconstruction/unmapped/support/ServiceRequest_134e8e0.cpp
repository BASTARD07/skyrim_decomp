// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134e500 ServiceRequest<Response134e8e0>::AddAgentHeader
// 0x134e8e0 ServiceRequest<Response134e8e0>::GetResponseText
// 0x134e900 ServiceRequest<Response134e8e0>::GetBody
// 0x134e920 ServiceRequest<Response134e8e0>::GetBodyLength
// 0x134e930 ServiceRequest<Response134e8e0>::GetBody2
// 0x134e950 ServiceRequest<Response134e8e0>::GetBodyLength2
// 0x134e960 ServiceRequest<Response134e8e0>::GetResponseUnk78
// 0x134e970 ServiceRequest<Response134e8e0>::GetUnk23038
// 0x134e980 ServiceRequest<Response134e8e0>::SetResponseText
// 0x134ee30 ServiceRequest<Response134e8e0>::SetResponseUnk78
// 0x134f120 ServiceRequest<Response134e8e0>::SetUnk23038
// CI hash: 0x134e500 ?AddAgentHeader@?$ServiceRequest@UResponse134e8e0@@@@QEAAXXZ
// CI hash: 0x134e8e0 ?GetResponseText@?$ServiceRequest@UResponse134e8e0@@@@UEBAPEBDXZ
// CI hash: 0x134e900 ?GetBody@?$ServiceRequest@UResponse134e8e0@@@@UEBAPEBDXZ
// CI hash: 0x134e920 ?GetBodyLength@?$ServiceRequest@UResponse134e8e0@@@@UEBA_KXZ
// CI hash: 0x134e930 ?GetBody2@?$ServiceRequest@UResponse134e8e0@@@@UEBAPEBDXZ
// CI hash: 0x134e950 ?GetBodyLength2@?$ServiceRequest@UResponse134e8e0@@@@UEBA_KXZ
// CI hash: 0x134e960 ?GetResponseUnk78@?$ServiceRequest@UResponse134e8e0@@@@UEBA_JXZ
// CI hash: 0x134e970 ?GetUnk23038@?$ServiceRequest@UResponse134e8e0@@@@UEBA_KXZ
// CI hash: 0x134e980 ?SetResponseText@?$ServiceRequest@UResponse134e8e0@@@@UEAAXPEBD@Z
// CI hash: 0x134ee30 ?SetResponseUnk78@?$ServiceRequest@UResponse134e8e0@@@@UEAAX_J@Z
// CI hash: 0x134f120 ?SetUnk23038@?$ServiceRequest@UResponse134e8e0@@@@UEAAX_K@Z
#include "ServiceRequest_134e8e0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response134e8e0>;
