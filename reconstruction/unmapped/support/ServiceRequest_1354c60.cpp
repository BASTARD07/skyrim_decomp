// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1354860 ServiceRequest<Response1354c60>::AddAgentHeader
// 0x1354c60 ServiceRequest<Response1354c60>::GetResponseText
// 0x1354c80 ServiceRequest<Response1354c60>::GetBody
// 0x1354ca0 ServiceRequest<Response1354c60>::GetBodyLength
// 0x1354cb0 ServiceRequest<Response1354c60>::GetBody2
// 0x1354cd0 ServiceRequest<Response1354c60>::GetBodyLength2
// 0x1354ce0 ServiceRequest<Response1354c60>::GetResponseUnk78
// 0x1354cf0 ServiceRequest<Response1354c60>::GetUnk23038
// 0x1354d00 ServiceRequest<Response1354c60>::SetResponseText
// 0x1354d80 ServiceRequest<Response1354c60>::SetResponseUnk78
// 0x1355070 ServiceRequest<Response1354c60>::SetUnk23038
// CI hash: 0x1354860 ?AddAgentHeader@?$ServiceRequest@UResponse1354c60@@@@QEAAXXZ
// CI hash: 0x1354c60 ?GetResponseText@?$ServiceRequest@UResponse1354c60@@@@UEBAPEBDXZ
// CI hash: 0x1354c80 ?GetBody@?$ServiceRequest@UResponse1354c60@@@@UEBAPEBDXZ
// CI hash: 0x1354ca0 ?GetBodyLength@?$ServiceRequest@UResponse1354c60@@@@UEBA_KXZ
// CI hash: 0x1354cb0 ?GetBody2@?$ServiceRequest@UResponse1354c60@@@@UEBAPEBDXZ
// CI hash: 0x1354cd0 ?GetBodyLength2@?$ServiceRequest@UResponse1354c60@@@@UEBA_KXZ
// CI hash: 0x1354ce0 ?GetResponseUnk78@?$ServiceRequest@UResponse1354c60@@@@UEBA_JXZ
// CI hash: 0x1354cf0 ?GetUnk23038@?$ServiceRequest@UResponse1354c60@@@@UEBA_KXZ
// CI hash: 0x1354d00 ?SetResponseText@?$ServiceRequest@UResponse1354c60@@@@UEAAXPEBD@Z
// CI hash: 0x1354d80 ?SetResponseUnk78@?$ServiceRequest@UResponse1354c60@@@@UEAAX_J@Z
// CI hash: 0x1355070 ?SetUnk23038@?$ServiceRequest@UResponse1354c60@@@@UEAAX_K@Z
#include "ServiceRequest_1354c60.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1354c60>;
