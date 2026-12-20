// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b8930 ServiceRequest<Response13b8c00>::AddAgentHeader
// 0x13b8c00 ServiceRequest<Response13b8c00>::GetResponseText
// 0x13b8c20 ServiceRequest<Response13b8c00>::GetBody
// 0x13b8c40 ServiceRequest<Response13b8c00>::GetBodyLength
// 0x13b8c50 ServiceRequest<Response13b8c00>::GetBody2
// 0x13b8c70 ServiceRequest<Response13b8c00>::GetBodyLength2
// 0x13b8c80 ServiceRequest<Response13b8c00>::GetResponseUnk78
// 0x13b8c90 ServiceRequest<Response13b8c00>::GetUnk23038
// 0x13b8ca0 ServiceRequest<Response13b8c00>::SetResponseText
// 0x13b8d20 ServiceRequest<Response13b8c00>::SetResponseUnk78
// 0x13b9010 ServiceRequest<Response13b8c00>::SetUnk23038
// CI hash: 0x13b8930 ?AddAgentHeader@?$ServiceRequest@UResponse13b8c00@@@@QEAAXXZ
// CI hash: 0x13b8c00 ?GetResponseText@?$ServiceRequest@UResponse13b8c00@@@@UEBAPEBDXZ
// CI hash: 0x13b8c20 ?GetBody@?$ServiceRequest@UResponse13b8c00@@@@UEBAPEBDXZ
// CI hash: 0x13b8c40 ?GetBodyLength@?$ServiceRequest@UResponse13b8c00@@@@UEBA_KXZ
// CI hash: 0x13b8c50 ?GetBody2@?$ServiceRequest@UResponse13b8c00@@@@UEBAPEBDXZ
// CI hash: 0x13b8c70 ?GetBodyLength2@?$ServiceRequest@UResponse13b8c00@@@@UEBA_KXZ
// CI hash: 0x13b8c80 ?GetResponseUnk78@?$ServiceRequest@UResponse13b8c00@@@@UEBA_JXZ
// CI hash: 0x13b8c90 ?GetUnk23038@?$ServiceRequest@UResponse13b8c00@@@@UEBA_KXZ
// CI hash: 0x13b8ca0 ?SetResponseText@?$ServiceRequest@UResponse13b8c00@@@@UEAAXPEBD@Z
// CI hash: 0x13b8d20 ?SetResponseUnk78@?$ServiceRequest@UResponse13b8c00@@@@UEAAX_J@Z
// CI hash: 0x13b9010 ?SetUnk23038@?$ServiceRequest@UResponse13b8c00@@@@UEAAX_K@Z
#include "ServiceRequest_13b8c00.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13b8c00>;
