// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1414630 ServiceRequest<Response1414a40>::AddAgentHeader
// 0x1414a40 ServiceRequest<Response1414a40>::GetResponseText
// 0x1414a60 ServiceRequest<Response1414a40>::GetBody
// 0x1414a80 ServiceRequest<Response1414a40>::GetBodyLength
// 0x1414a90 ServiceRequest<Response1414a40>::GetBody2
// 0x1414ab0 ServiceRequest<Response1414a40>::GetBodyLength2
// 0x1414ac0 ServiceRequest<Response1414a40>::GetResponseUnk78
// 0x1414ad0 ServiceRequest<Response1414a40>::GetUnk23038
// 0x1414ae0 ServiceRequest<Response1414a40>::SetResponseText
// 0x1414b60 ServiceRequest<Response1414a40>::SetResponseUnk78
// 0x1414e50 ServiceRequest<Response1414a40>::SetUnk23038
// CI hash: 0x1414630 ?AddAgentHeader@?$ServiceRequest@UResponse1414a40@@@@QEAAXXZ
// CI hash: 0x1414a40 ?GetResponseText@?$ServiceRequest@UResponse1414a40@@@@UEBAPEBDXZ
// CI hash: 0x1414a60 ?GetBody@?$ServiceRequest@UResponse1414a40@@@@UEBAPEBDXZ
// CI hash: 0x1414a80 ?GetBodyLength@?$ServiceRequest@UResponse1414a40@@@@UEBA_KXZ
// CI hash: 0x1414a90 ?GetBody2@?$ServiceRequest@UResponse1414a40@@@@UEBAPEBDXZ
// CI hash: 0x1414ab0 ?GetBodyLength2@?$ServiceRequest@UResponse1414a40@@@@UEBA_KXZ
// CI hash: 0x1414ac0 ?GetResponseUnk78@?$ServiceRequest@UResponse1414a40@@@@UEBA_JXZ
// CI hash: 0x1414ad0 ?GetUnk23038@?$ServiceRequest@UResponse1414a40@@@@UEBA_KXZ
// CI hash: 0x1414ae0 ?SetResponseText@?$ServiceRequest@UResponse1414a40@@@@UEAAXPEBD@Z
// CI hash: 0x1414b60 ?SetResponseUnk78@?$ServiceRequest@UResponse1414a40@@@@UEAAX_J@Z
// CI hash: 0x1414e50 ?SetUnk23038@?$ServiceRequest@UResponse1414a40@@@@UEAAX_K@Z
#include "ServiceRequest_1414a40.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1414a40>;
