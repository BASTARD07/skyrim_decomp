// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13c2820 ServiceRequest<Response13c2f00>::AddAgentHeader
// 0x13c2f00 ServiceRequest<Response13c2f00>::GetResponseText
// 0x13c2f20 ServiceRequest<Response13c2f00>::GetBody
// 0x13c2f40 ServiceRequest<Response13c2f00>::GetBodyLength
// 0x13c2f50 ServiceRequest<Response13c2f00>::GetBody2
// 0x13c2f70 ServiceRequest<Response13c2f00>::GetBodyLength2
// 0x13c2f80 ServiceRequest<Response13c2f00>::GetResponseUnk78
// 0x13c2f90 ServiceRequest<Response13c2f00>::GetUnk23038
// 0x13c2fa0 ServiceRequest<Response13c2f00>::SetResponseText
// 0x13c3020 ServiceRequest<Response13c2f00>::SetResponseUnk78
// 0x13c3310 ServiceRequest<Response13c2f00>::SetUnk23038
// CI hash: 0x13c2820 ?AddAgentHeader@?$ServiceRequest@UResponse13c2f00@@@@QEAAXXZ
// CI hash: 0x13c2f00 ?GetResponseText@?$ServiceRequest@UResponse13c2f00@@@@UEBAPEBDXZ
// CI hash: 0x13c2f20 ?GetBody@?$ServiceRequest@UResponse13c2f00@@@@UEBAPEBDXZ
// CI hash: 0x13c2f40 ?GetBodyLength@?$ServiceRequest@UResponse13c2f00@@@@UEBA_KXZ
// CI hash: 0x13c2f50 ?GetBody2@?$ServiceRequest@UResponse13c2f00@@@@UEBAPEBDXZ
// CI hash: 0x13c2f70 ?GetBodyLength2@?$ServiceRequest@UResponse13c2f00@@@@UEBA_KXZ
// CI hash: 0x13c2f80 ?GetResponseUnk78@?$ServiceRequest@UResponse13c2f00@@@@UEBA_JXZ
// CI hash: 0x13c2f90 ?GetUnk23038@?$ServiceRequest@UResponse13c2f00@@@@UEBA_KXZ
// CI hash: 0x13c2fa0 ?SetResponseText@?$ServiceRequest@UResponse13c2f00@@@@UEAAXPEBD@Z
// CI hash: 0x13c3020 ?SetResponseUnk78@?$ServiceRequest@UResponse13c2f00@@@@UEAAX_J@Z
// CI hash: 0x13c3310 ?SetUnk23038@?$ServiceRequest@UResponse13c2f00@@@@UEAAX_K@Z
#include "ServiceRequest_13c2f00.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13c2f00>;
