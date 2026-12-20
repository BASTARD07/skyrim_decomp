// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1356d20 ServiceRequest<Response13570b0>::AddAgentHeader
// 0x13570b0 ServiceRequest<Response13570b0>::GetResponseText
// 0x13570d0 ServiceRequest<Response13570b0>::GetBody
// 0x13570f0 ServiceRequest<Response13570b0>::GetBodyLength
// 0x1357100 ServiceRequest<Response13570b0>::GetBody2
// 0x1357120 ServiceRequest<Response13570b0>::GetBodyLength2
// 0x1357130 ServiceRequest<Response13570b0>::GetResponseUnk78
// 0x1357140 ServiceRequest<Response13570b0>::GetUnk23038
// 0x1357150 ServiceRequest<Response13570b0>::SetResponseText
// 0x13571d0 ServiceRequest<Response13570b0>::SetResponseUnk78
// 0x13574c0 ServiceRequest<Response13570b0>::SetUnk23038
// CI hash: 0x1356d20 ?AddAgentHeader@?$ServiceRequest@UResponse13570b0@@@@QEAAXXZ
// CI hash: 0x13570b0 ?GetResponseText@?$ServiceRequest@UResponse13570b0@@@@UEBAPEBDXZ
// CI hash: 0x13570d0 ?GetBody@?$ServiceRequest@UResponse13570b0@@@@UEBAPEBDXZ
// CI hash: 0x13570f0 ?GetBodyLength@?$ServiceRequest@UResponse13570b0@@@@UEBA_KXZ
// CI hash: 0x1357100 ?GetBody2@?$ServiceRequest@UResponse13570b0@@@@UEBAPEBDXZ
// CI hash: 0x1357120 ?GetBodyLength2@?$ServiceRequest@UResponse13570b0@@@@UEBA_KXZ
// CI hash: 0x1357130 ?GetResponseUnk78@?$ServiceRequest@UResponse13570b0@@@@UEBA_JXZ
// CI hash: 0x1357140 ?GetUnk23038@?$ServiceRequest@UResponse13570b0@@@@UEBA_KXZ
// CI hash: 0x1357150 ?SetResponseText@?$ServiceRequest@UResponse13570b0@@@@UEAAXPEBD@Z
// CI hash: 0x13571d0 ?SetResponseUnk78@?$ServiceRequest@UResponse13570b0@@@@UEAAX_J@Z
// CI hash: 0x13574c0 ?SetUnk23038@?$ServiceRequest@UResponse13570b0@@@@UEAAX_K@Z
#include "ServiceRequest_13570b0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13570b0>;
