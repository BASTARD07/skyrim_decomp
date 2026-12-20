// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1436640 ServiceRequest<Response1436b30>::AddAgentHeader
// 0x1436b30 ServiceRequest<Response1436b30>::GetResponseText
// 0x1436b50 ServiceRequest<Response1436b30>::GetBody
// 0x1436b70 ServiceRequest<Response1436b30>::GetBodyLength
// 0x1436b80 ServiceRequest<Response1436b30>::GetBody2
// 0x1436ba0 ServiceRequest<Response1436b30>::GetBodyLength2
// 0x1436bb0 ServiceRequest<Response1436b30>::GetResponseUnk78
// 0x1436bc0 ServiceRequest<Response1436b30>::GetUnk23038
// 0x1436bd0 ServiceRequest<Response1436b30>::SetResponseText
// 0x1436c50 ServiceRequest<Response1436b30>::SetResponseUnk78
// 0x1436f40 ServiceRequest<Response1436b30>::SetUnk23038
// CI hash: 0x1436640 ?AddAgentHeader@?$ServiceRequest@UResponse1436b30@@@@QEAAXXZ
// CI hash: 0x1436b30 ?GetResponseText@?$ServiceRequest@UResponse1436b30@@@@UEBAPEBDXZ
// CI hash: 0x1436b50 ?GetBody@?$ServiceRequest@UResponse1436b30@@@@UEBAPEBDXZ
// CI hash: 0x1436b70 ?GetBodyLength@?$ServiceRequest@UResponse1436b30@@@@UEBA_KXZ
// CI hash: 0x1436b80 ?GetBody2@?$ServiceRequest@UResponse1436b30@@@@UEBAPEBDXZ
// CI hash: 0x1436ba0 ?GetBodyLength2@?$ServiceRequest@UResponse1436b30@@@@UEBA_KXZ
// CI hash: 0x1436bb0 ?GetResponseUnk78@?$ServiceRequest@UResponse1436b30@@@@UEBA_JXZ
// CI hash: 0x1436bc0 ?GetUnk23038@?$ServiceRequest@UResponse1436b30@@@@UEBA_KXZ
// CI hash: 0x1436bd0 ?SetResponseText@?$ServiceRequest@UResponse1436b30@@@@UEAAXPEBD@Z
// CI hash: 0x1436c50 ?SetResponseUnk78@?$ServiceRequest@UResponse1436b30@@@@UEAAX_J@Z
// CI hash: 0x1436f40 ?SetUnk23038@?$ServiceRequest@UResponse1436b30@@@@UEAAX_K@Z
#include "ServiceRequest_1436b30.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1436b30>;
