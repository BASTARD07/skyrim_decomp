// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13ad190 ServiceRequest<Response13ad580>::AddAgentHeader
// 0x13ad580 ServiceRequest<Response13ad580>::GetResponseText
// 0x13ad600 ServiceRequest<Response13ad580>::GetBody
// 0x13ad620 ServiceRequest<Response13ad580>::GetBodyLength
// 0x13ad630 ServiceRequest<Response13ad580>::GetBody2
// 0x13ad650 ServiceRequest<Response13ad580>::GetBodyLength2
// 0x13ad660 ServiceRequest<Response13ad580>::GetResponseUnk78
// 0x13ad670 ServiceRequest<Response13ad580>::GetUnk23038
// 0x13ad680 ServiceRequest<Response13ad580>::SetResponseText
// 0x13ad760 ServiceRequest<Response13ad580>::SetResponseUnk78
// 0x13ada50 ServiceRequest<Response13ad580>::SetUnk23038
// CI hash: 0x13ad190 ?AddAgentHeader@?$ServiceRequest@UResponse13ad580@@@@QEAAXXZ
// CI hash: 0x13ad580 ?GetResponseText@?$ServiceRequest@UResponse13ad580@@@@UEBAPEBDXZ
// CI hash: 0x13ad600 ?GetBody@?$ServiceRequest@UResponse13ad580@@@@UEBAPEBDXZ
// CI hash: 0x13ad620 ?GetBodyLength@?$ServiceRequest@UResponse13ad580@@@@UEBA_KXZ
// CI hash: 0x13ad630 ?GetBody2@?$ServiceRequest@UResponse13ad580@@@@UEBAPEBDXZ
// CI hash: 0x13ad650 ?GetBodyLength2@?$ServiceRequest@UResponse13ad580@@@@UEBA_KXZ
// CI hash: 0x13ad660 ?GetResponseUnk78@?$ServiceRequest@UResponse13ad580@@@@UEBA_JXZ
// CI hash: 0x13ad670 ?GetUnk23038@?$ServiceRequest@UResponse13ad580@@@@UEBA_KXZ
// CI hash: 0x13ad680 ?SetResponseText@?$ServiceRequest@UResponse13ad580@@@@UEAAXPEBD@Z
// CI hash: 0x13ad760 ?SetResponseUnk78@?$ServiceRequest@UResponse13ad580@@@@UEAAX_J@Z
// CI hash: 0x13ada50 ?SetUnk23038@?$ServiceRequest@UResponse13ad580@@@@UEAAX_K@Z
#include "ServiceRequest_13ad580.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13ad580>;
