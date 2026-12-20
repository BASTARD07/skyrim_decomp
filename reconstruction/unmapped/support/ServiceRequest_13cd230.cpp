// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13ccc10 ServiceRequest<Response13cd230>::AddAgentHeader
// 0x13cd230 ServiceRequest<Response13cd230>::GetResponseText
// 0x13cd250 ServiceRequest<Response13cd230>::GetBody
// 0x13cd270 ServiceRequest<Response13cd230>::GetBodyLength
// 0x13cd280 ServiceRequest<Response13cd230>::GetBody2
// 0x13cd2a0 ServiceRequest<Response13cd230>::GetBodyLength2
// 0x13cd2b0 ServiceRequest<Response13cd230>::GetResponseUnk78
// 0x13cd2c0 ServiceRequest<Response13cd230>::GetUnk23038
// 0x13cd2d0 ServiceRequest<Response13cd230>::SetResponseText
// 0x13cd350 ServiceRequest<Response13cd230>::SetResponseUnk78
// 0x13cd640 ServiceRequest<Response13cd230>::SetUnk23038
// CI hash: 0x13ccc10 ?AddAgentHeader@?$ServiceRequest@UResponse13cd230@@@@QEAAXXZ
// CI hash: 0x13cd230 ?GetResponseText@?$ServiceRequest@UResponse13cd230@@@@UEBAPEBDXZ
// CI hash: 0x13cd250 ?GetBody@?$ServiceRequest@UResponse13cd230@@@@UEBAPEBDXZ
// CI hash: 0x13cd270 ?GetBodyLength@?$ServiceRequest@UResponse13cd230@@@@UEBA_KXZ
// CI hash: 0x13cd280 ?GetBody2@?$ServiceRequest@UResponse13cd230@@@@UEBAPEBDXZ
// CI hash: 0x13cd2a0 ?GetBodyLength2@?$ServiceRequest@UResponse13cd230@@@@UEBA_KXZ
// CI hash: 0x13cd2b0 ?GetResponseUnk78@?$ServiceRequest@UResponse13cd230@@@@UEBA_JXZ
// CI hash: 0x13cd2c0 ?GetUnk23038@?$ServiceRequest@UResponse13cd230@@@@UEBA_KXZ
// CI hash: 0x13cd2d0 ?SetResponseText@?$ServiceRequest@UResponse13cd230@@@@UEAAXPEBD@Z
// CI hash: 0x13cd350 ?SetResponseUnk78@?$ServiceRequest@UResponse13cd230@@@@UEAAX_J@Z
// CI hash: 0x13cd640 ?SetUnk23038@?$ServiceRequest@UResponse13cd230@@@@UEAAX_K@Z
#include "ServiceRequest_13cd230.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13cd230>;
