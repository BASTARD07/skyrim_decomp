// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13d1510 ServiceRequest<Response13d1b20>::AddAgentHeader
// 0x13d1b20 ServiceRequest<Response13d1b20>::GetResponseText
// 0x13d1b40 ServiceRequest<Response13d1b20>::GetBody
// 0x13d1b60 ServiceRequest<Response13d1b20>::GetBodyLength
// 0x13d1b70 ServiceRequest<Response13d1b20>::GetBody2
// 0x13d1b90 ServiceRequest<Response13d1b20>::GetBodyLength2
// 0x13d1ba0 ServiceRequest<Response13d1b20>::GetResponseUnk78
// 0x13d1bb0 ServiceRequest<Response13d1b20>::GetUnk23038
// 0x13d1bc0 ServiceRequest<Response13d1b20>::SetResponseText
// 0x13d1c40 ServiceRequest<Response13d1b20>::SetResponseUnk78
// 0x13d1f30 ServiceRequest<Response13d1b20>::SetUnk23038
// CI hash: 0x13d1510 ?AddAgentHeader@?$ServiceRequest@UResponse13d1b20@@@@QEAAXXZ
// CI hash: 0x13d1b20 ?GetResponseText@?$ServiceRequest@UResponse13d1b20@@@@UEBAPEBDXZ
// CI hash: 0x13d1b40 ?GetBody@?$ServiceRequest@UResponse13d1b20@@@@UEBAPEBDXZ
// CI hash: 0x13d1b60 ?GetBodyLength@?$ServiceRequest@UResponse13d1b20@@@@UEBA_KXZ
// CI hash: 0x13d1b70 ?GetBody2@?$ServiceRequest@UResponse13d1b20@@@@UEBAPEBDXZ
// CI hash: 0x13d1b90 ?GetBodyLength2@?$ServiceRequest@UResponse13d1b20@@@@UEBA_KXZ
// CI hash: 0x13d1ba0 ?GetResponseUnk78@?$ServiceRequest@UResponse13d1b20@@@@UEBA_JXZ
// CI hash: 0x13d1bb0 ?GetUnk23038@?$ServiceRequest@UResponse13d1b20@@@@UEBA_KXZ
// CI hash: 0x13d1bc0 ?SetResponseText@?$ServiceRequest@UResponse13d1b20@@@@UEAAXPEBD@Z
// CI hash: 0x13d1c40 ?SetResponseUnk78@?$ServiceRequest@UResponse13d1b20@@@@UEAAX_J@Z
// CI hash: 0x13d1f30 ?SetUnk23038@?$ServiceRequest@UResponse13d1b20@@@@UEAAX_K@Z
#include "ServiceRequest_13d1b20.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13d1b20>;
