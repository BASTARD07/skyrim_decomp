// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x134a520 ServiceRequest<Response134aa20>::AddAgentHeader
// 0x134aa20 ServiceRequest<Response134aa20>::GetResponseText
// 0x134aa40 ServiceRequest<Response134aa20>::GetBody
// 0x134aa60 ServiceRequest<Response134aa20>::GetBodyLength
// 0x134aa70 ServiceRequest<Response134aa20>::GetBody2
// 0x134aa90 ServiceRequest<Response134aa20>::GetBodyLength2
// 0x134aaa0 ServiceRequest<Response134aa20>::GetResponseUnk78
// 0x134aab0 ServiceRequest<Response134aa20>::GetUnk23038
// 0x134ade0 ServiceRequest<Response134aa20>::SetResponseText
// 0x134ae60 ServiceRequest<Response134aa20>::SetResponseUnk78
// 0x134b150 ServiceRequest<Response134aa20>::SetUnk23038
// CI hash: 0x134a520 ?AddAgentHeader@?$ServiceRequest@UResponse134aa20@@@@QEAAXXZ
// CI hash: 0x134aa20 ?GetResponseText@?$ServiceRequest@UResponse134aa20@@@@UEBAPEBDXZ
// CI hash: 0x134aa40 ?GetBody@?$ServiceRequest@UResponse134aa20@@@@UEBAPEBDXZ
// CI hash: 0x134aa60 ?GetBodyLength@?$ServiceRequest@UResponse134aa20@@@@UEBA_KXZ
// CI hash: 0x134aa70 ?GetBody2@?$ServiceRequest@UResponse134aa20@@@@UEBAPEBDXZ
// CI hash: 0x134aa90 ?GetBodyLength2@?$ServiceRequest@UResponse134aa20@@@@UEBA_KXZ
// CI hash: 0x134aaa0 ?GetResponseUnk78@?$ServiceRequest@UResponse134aa20@@@@UEBA_JXZ
// CI hash: 0x134aab0 ?GetUnk23038@?$ServiceRequest@UResponse134aa20@@@@UEBA_KXZ
// CI hash: 0x134ade0 ?SetResponseText@?$ServiceRequest@UResponse134aa20@@@@UEAAXPEBD@Z
// CI hash: 0x134ae60 ?SetResponseUnk78@?$ServiceRequest@UResponse134aa20@@@@UEAAX_J@Z
// CI hash: 0x134b150 ?SetUnk23038@?$ServiceRequest@UResponse134aa20@@@@UEAAX_K@Z
#include "ServiceRequest_134aa20.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response134aa20>;
