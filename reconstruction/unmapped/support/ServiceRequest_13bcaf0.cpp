// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13bc590 ServiceRequest<Response13bcaf0>::AddAgentHeader
// 0x13bcaf0 ServiceRequest<Response13bcaf0>::GetResponseText
// 0x13bcb10 ServiceRequest<Response13bcaf0>::GetBody
// 0x13bcb30 ServiceRequest<Response13bcaf0>::GetBodyLength
// 0x13bcb40 ServiceRequest<Response13bcaf0>::GetBody2
// 0x13bcb60 ServiceRequest<Response13bcaf0>::GetBodyLength2
// 0x13bcb70 ServiceRequest<Response13bcaf0>::GetResponseUnk78
// 0x13bcb80 ServiceRequest<Response13bcaf0>::GetUnk23038
// 0x13bcb90 ServiceRequest<Response13bcaf0>::SetResponseText
// 0x13bcc10 ServiceRequest<Response13bcaf0>::SetResponseUnk78
// 0x13bcf00 ServiceRequest<Response13bcaf0>::SetUnk23038
// CI hash: 0x13bc590 ?AddAgentHeader@?$ServiceRequest@UResponse13bcaf0@@@@QEAAXXZ
// CI hash: 0x13bcaf0 ?GetResponseText@?$ServiceRequest@UResponse13bcaf0@@@@UEBAPEBDXZ
// CI hash: 0x13bcb10 ?GetBody@?$ServiceRequest@UResponse13bcaf0@@@@UEBAPEBDXZ
// CI hash: 0x13bcb30 ?GetBodyLength@?$ServiceRequest@UResponse13bcaf0@@@@UEBA_KXZ
// CI hash: 0x13bcb40 ?GetBody2@?$ServiceRequest@UResponse13bcaf0@@@@UEBAPEBDXZ
// CI hash: 0x13bcb60 ?GetBodyLength2@?$ServiceRequest@UResponse13bcaf0@@@@UEBA_KXZ
// CI hash: 0x13bcb70 ?GetResponseUnk78@?$ServiceRequest@UResponse13bcaf0@@@@UEBA_JXZ
// CI hash: 0x13bcb80 ?GetUnk23038@?$ServiceRequest@UResponse13bcaf0@@@@UEBA_KXZ
// CI hash: 0x13bcb90 ?SetResponseText@?$ServiceRequest@UResponse13bcaf0@@@@UEAAXPEBD@Z
// CI hash: 0x13bcc10 ?SetResponseUnk78@?$ServiceRequest@UResponse13bcaf0@@@@UEAAX_J@Z
// CI hash: 0x13bcf00 ?SetUnk23038@?$ServiceRequest@UResponse13bcaf0@@@@UEAAX_K@Z
#include "ServiceRequest_13bcaf0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13bcaf0>;
