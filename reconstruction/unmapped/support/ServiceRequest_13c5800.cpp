// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13c5450 ServiceRequest<Response13c5800>::AddAgentHeader
// 0x13c5800 ServiceRequest<Response13c5800>::GetResponseText
// 0x13c5820 ServiceRequest<Response13c5800>::GetBody
// 0x13c5840 ServiceRequest<Response13c5800>::GetBodyLength
// 0x13c5850 ServiceRequest<Response13c5800>::GetBody2
// 0x13c5870 ServiceRequest<Response13c5800>::GetBodyLength2
// 0x13c5880 ServiceRequest<Response13c5800>::GetResponseUnk78
// 0x13c5890 ServiceRequest<Response13c5800>::GetUnk23038
// 0x13c58a0 ServiceRequest<Response13c5800>::SetResponseText
// 0x13c5920 ServiceRequest<Response13c5800>::SetResponseUnk78
// 0x13c5c10 ServiceRequest<Response13c5800>::SetUnk23038
// CI hash: 0x13c5450 ?AddAgentHeader@?$ServiceRequest@UResponse13c5800@@@@QEAAXXZ
// CI hash: 0x13c5800 ?GetResponseText@?$ServiceRequest@UResponse13c5800@@@@UEBAPEBDXZ
// CI hash: 0x13c5820 ?GetBody@?$ServiceRequest@UResponse13c5800@@@@UEBAPEBDXZ
// CI hash: 0x13c5840 ?GetBodyLength@?$ServiceRequest@UResponse13c5800@@@@UEBA_KXZ
// CI hash: 0x13c5850 ?GetBody2@?$ServiceRequest@UResponse13c5800@@@@UEBAPEBDXZ
// CI hash: 0x13c5870 ?GetBodyLength2@?$ServiceRequest@UResponse13c5800@@@@UEBA_KXZ
// CI hash: 0x13c5880 ?GetResponseUnk78@?$ServiceRequest@UResponse13c5800@@@@UEBA_JXZ
// CI hash: 0x13c5890 ?GetUnk23038@?$ServiceRequest@UResponse13c5800@@@@UEBA_KXZ
// CI hash: 0x13c58a0 ?SetResponseText@?$ServiceRequest@UResponse13c5800@@@@UEAAXPEBD@Z
// CI hash: 0x13c5920 ?SetResponseUnk78@?$ServiceRequest@UResponse13c5800@@@@UEAAX_J@Z
// CI hash: 0x13c5c10 ?SetUnk23038@?$ServiceRequest@UResponse13c5800@@@@UEAAX_K@Z
#include "ServiceRequest_13c5800.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13c5800>;
