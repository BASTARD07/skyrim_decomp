// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13aa440 ServiceRequest<Response13aa440>::GetResponseText
// 0x13aa460 ServiceRequest<Response13aa440>::GetBody
// 0x13aa480 ServiceRequest<Response13aa440>::GetBodyLength
// 0x13aa490 ServiceRequest<Response13aa440>::GetBody2
// 0x13aa4b0 ServiceRequest<Response13aa440>::GetBodyLength2
// 0x13aa4e0 ServiceRequest<Response13aa440>::GetResponseUnk78
// 0x13aa5d0 ServiceRequest<Response13aa440>::GetUnk23038
// 0x13abf90 ServiceRequest<Response13aa440>::SetResponseText
// 0x13ac010 ServiceRequest<Response13aa440>::SetResponseUnk78
// 0x13ac020 ServiceRequest<Response13aa440>::SetUnk23038
// 0x1415060 ServiceRequest<Response13aa440>::AddAgentHeader
// CI hash: 0x13aa440 ?GetResponseText@?$ServiceRequest@UResponse13aa440@@@@UEBAPEBDXZ
// CI hash: 0x13aa460 ?GetBody@?$ServiceRequest@UResponse13aa440@@@@UEBAPEBDXZ
// CI hash: 0x13aa480 ?GetBodyLength@?$ServiceRequest@UResponse13aa440@@@@UEBA_KXZ
// CI hash: 0x13aa490 ?GetBody2@?$ServiceRequest@UResponse13aa440@@@@UEBAPEBDXZ
// CI hash: 0x13aa4b0 ?GetBodyLength2@?$ServiceRequest@UResponse13aa440@@@@UEBA_KXZ
// CI hash: 0x13aa4e0 ?GetResponseUnk78@?$ServiceRequest@UResponse13aa440@@@@UEBA_JXZ
// CI hash: 0x13aa5d0 ?GetUnk23038@?$ServiceRequest@UResponse13aa440@@@@UEBA_KXZ
// CI hash: 0x13abf90 ?SetResponseText@?$ServiceRequest@UResponse13aa440@@@@UEAAXPEBD@Z
// CI hash: 0x13ac010 ?SetResponseUnk78@?$ServiceRequest@UResponse13aa440@@@@UEAAX_J@Z
// CI hash: 0x13ac020 ?SetUnk23038@?$ServiceRequest@UResponse13aa440@@@@UEAAX_K@Z
// CI hash: 0x1415060 ?AddAgentHeader@?$ServiceRequest@UResponse13aa440@@@@QEAAXXZ
#include "ServiceRequest_13aa440.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13aa440>;
