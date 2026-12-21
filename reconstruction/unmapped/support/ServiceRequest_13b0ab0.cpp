// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b0ab0 ServiceRequest<Response13b0ab0>::GetResponseText
// 0x13b0ad0 ServiceRequest<Response13b0ab0>::GetBody
// 0x13b0af0 ServiceRequest<Response13b0ab0>::GetBodyLength
// 0x13b0b00 ServiceRequest<Response13b0ab0>::GetBody2
// 0x13b0b20 ServiceRequest<Response13b0ab0>::GetBodyLength2
// 0x13b0b30 ServiceRequest<Response13b0ab0>::GetResponseUnk78
// 0x13b0b40 ServiceRequest<Response13b0ab0>::GetUnk23038
// 0x13b0c70 ServiceRequest<Response13b0ab0>::SetResponseText
// 0x13b0cf0 ServiceRequest<Response13b0ab0>::SetResponseUnk78
// 0x13b0d00 ServiceRequest<Response13b0ab0>::SetUnk23038
// 0x145a690 ServiceRequest<Response13b0ab0>::AddAgentHeader
// CI hash: 0x13b0ab0 ?GetResponseText@?$ServiceRequest@UResponse13b0ab0@@@@UEBAPEBDXZ
// CI hash: 0x13b0ad0 ?GetBody@?$ServiceRequest@UResponse13b0ab0@@@@UEBAPEBDXZ
// CI hash: 0x13b0af0 ?GetBodyLength@?$ServiceRequest@UResponse13b0ab0@@@@UEBA_KXZ
// CI hash: 0x13b0b00 ?GetBody2@?$ServiceRequest@UResponse13b0ab0@@@@UEBAPEBDXZ
// CI hash: 0x13b0b20 ?GetBodyLength2@?$ServiceRequest@UResponse13b0ab0@@@@UEBA_KXZ
// CI hash: 0x13b0b30 ?GetResponseUnk78@?$ServiceRequest@UResponse13b0ab0@@@@UEBA_JXZ
// CI hash: 0x13b0b40 ?GetUnk23038@?$ServiceRequest@UResponse13b0ab0@@@@UEBA_KXZ
// CI hash: 0x13b0c70 ?SetResponseText@?$ServiceRequest@UResponse13b0ab0@@@@UEAAXPEBD@Z
// CI hash: 0x13b0cf0 ?SetResponseUnk78@?$ServiceRequest@UResponse13b0ab0@@@@UEAAX_J@Z
// CI hash: 0x13b0d00 ?SetUnk23038@?$ServiceRequest@UResponse13b0ab0@@@@UEAAX_K@Z
// CI hash: 0x145a690 ?AddAgentHeader@?$ServiceRequest@UResponse13b0ab0@@@@QEAAXXZ
#include "ServiceRequest_13b0ab0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13b0ab0>;
