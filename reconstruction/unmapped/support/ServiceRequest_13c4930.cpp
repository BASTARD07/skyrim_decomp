// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13c44d0 ServiceRequest<Response13c4930>::AddAgentHeader
// 0x13c4930 ServiceRequest<Response13c4930>::GetResponseText
// 0x13c4950 ServiceRequest<Response13c4930>::GetBody
// 0x13c4970 ServiceRequest<Response13c4930>::GetBodyLength
// 0x13c4980 ServiceRequest<Response13c4930>::GetBody2
// 0x13c49a0 ServiceRequest<Response13c4930>::GetBodyLength2
// 0x13c49b0 ServiceRequest<Response13c4930>::GetResponseUnk78
// 0x13c49c0 ServiceRequest<Response13c4930>::GetUnk23038
// 0x13c49d0 ServiceRequest<Response13c4930>::SetResponseText
// 0x13c4a50 ServiceRequest<Response13c4930>::SetResponseUnk78
// 0x13c4d40 ServiceRequest<Response13c4930>::SetUnk23038
// CI hash: 0x13c44d0 ?AddAgentHeader@?$ServiceRequest@UResponse13c4930@@@@QEAAXXZ
// CI hash: 0x13c4930 ?GetResponseText@?$ServiceRequest@UResponse13c4930@@@@UEBAPEBDXZ
// CI hash: 0x13c4950 ?GetBody@?$ServiceRequest@UResponse13c4930@@@@UEBAPEBDXZ
// CI hash: 0x13c4970 ?GetBodyLength@?$ServiceRequest@UResponse13c4930@@@@UEBA_KXZ
// CI hash: 0x13c4980 ?GetBody2@?$ServiceRequest@UResponse13c4930@@@@UEBAPEBDXZ
// CI hash: 0x13c49a0 ?GetBodyLength2@?$ServiceRequest@UResponse13c4930@@@@UEBA_KXZ
// CI hash: 0x13c49b0 ?GetResponseUnk78@?$ServiceRequest@UResponse13c4930@@@@UEBA_JXZ
// CI hash: 0x13c49c0 ?GetUnk23038@?$ServiceRequest@UResponse13c4930@@@@UEBA_KXZ
// CI hash: 0x13c49d0 ?SetResponseText@?$ServiceRequest@UResponse13c4930@@@@UEAAXPEBD@Z
// CI hash: 0x13c4a50 ?SetResponseUnk78@?$ServiceRequest@UResponse13c4930@@@@UEAAX_J@Z
// CI hash: 0x13c4d40 ?SetUnk23038@?$ServiceRequest@UResponse13c4930@@@@UEAAX_K@Z
#include "ServiceRequest_13c4930.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13c4930>;
