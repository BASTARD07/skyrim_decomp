// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x136a260 ServiceRequest<Response136a790>::AddAgentHeader
// 0x136a790 ServiceRequest<Response136a790>::GetResponseText
// 0x136a7b0 ServiceRequest<Response136a790>::GetBody
// 0x136a7d0 ServiceRequest<Response136a790>::GetBodyLength
// 0x136a7e0 ServiceRequest<Response136a790>::GetBody2
// 0x136a800 ServiceRequest<Response136a790>::GetBodyLength2
// 0x136a810 ServiceRequest<Response136a790>::GetResponseUnk78
// 0x136a820 ServiceRequest<Response136a790>::GetUnk23038
// 0x136a830 ServiceRequest<Response136a790>::SetResponseText
// 0x136a8b0 ServiceRequest<Response136a790>::SetResponseUnk78
// 0x136aba0 ServiceRequest<Response136a790>::SetUnk23038
// CI hash: 0x136a260 ?AddAgentHeader@?$ServiceRequest@UResponse136a790@@@@QEAAXXZ
// CI hash: 0x136a790 ?GetResponseText@?$ServiceRequest@UResponse136a790@@@@UEBAPEBDXZ
// CI hash: 0x136a7b0 ?GetBody@?$ServiceRequest@UResponse136a790@@@@UEBAPEBDXZ
// CI hash: 0x136a7d0 ?GetBodyLength@?$ServiceRequest@UResponse136a790@@@@UEBA_KXZ
// CI hash: 0x136a7e0 ?GetBody2@?$ServiceRequest@UResponse136a790@@@@UEBAPEBDXZ
// CI hash: 0x136a800 ?GetBodyLength2@?$ServiceRequest@UResponse136a790@@@@UEBA_KXZ
// CI hash: 0x136a810 ?GetResponseUnk78@?$ServiceRequest@UResponse136a790@@@@UEBA_JXZ
// CI hash: 0x136a820 ?GetUnk23038@?$ServiceRequest@UResponse136a790@@@@UEBA_KXZ
// CI hash: 0x136a830 ?SetResponseText@?$ServiceRequest@UResponse136a790@@@@UEAAXPEBD@Z
// CI hash: 0x136a8b0 ?SetResponseUnk78@?$ServiceRequest@UResponse136a790@@@@UEAAX_J@Z
// CI hash: 0x136aba0 ?SetUnk23038@?$ServiceRequest@UResponse136a790@@@@UEAAX_K@Z
#include "ServiceRequest_136a790.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response136a790>;
