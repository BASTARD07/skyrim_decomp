// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x143dd60 ServiceRequest<Response143e400>::AddAgentHeader
// 0x143e400 ServiceRequest<Response143e400>::GetResponseText
// 0x143e420 ServiceRequest<Response143e400>::GetBody
// 0x143e440 ServiceRequest<Response143e400>::GetBodyLength
// 0x143e450 ServiceRequest<Response143e400>::GetBody2
// 0x143e470 ServiceRequest<Response143e400>::GetBodyLength2
// 0x143e480 ServiceRequest<Response143e400>::GetResponseUnk78
// 0x143e490 ServiceRequest<Response143e400>::GetUnk23038
// 0x143e4a0 ServiceRequest<Response143e400>::SetResponseText
// 0x143e520 ServiceRequest<Response143e400>::SetResponseUnk78
// 0x143e810 ServiceRequest<Response143e400>::SetUnk23038
// CI hash: 0x143dd60 ?AddAgentHeader@?$ServiceRequest@UResponse143e400@@@@QEAAXXZ
// CI hash: 0x143e400 ?GetResponseText@?$ServiceRequest@UResponse143e400@@@@UEBAPEBDXZ
// CI hash: 0x143e420 ?GetBody@?$ServiceRequest@UResponse143e400@@@@UEBAPEBDXZ
// CI hash: 0x143e440 ?GetBodyLength@?$ServiceRequest@UResponse143e400@@@@UEBA_KXZ
// CI hash: 0x143e450 ?GetBody2@?$ServiceRequest@UResponse143e400@@@@UEBAPEBDXZ
// CI hash: 0x143e470 ?GetBodyLength2@?$ServiceRequest@UResponse143e400@@@@UEBA_KXZ
// CI hash: 0x143e480 ?GetResponseUnk78@?$ServiceRequest@UResponse143e400@@@@UEBA_JXZ
// CI hash: 0x143e490 ?GetUnk23038@?$ServiceRequest@UResponse143e400@@@@UEBA_KXZ
// CI hash: 0x143e4a0 ?SetResponseText@?$ServiceRequest@UResponse143e400@@@@UEAAXPEBD@Z
// CI hash: 0x143e520 ?SetResponseUnk78@?$ServiceRequest@UResponse143e400@@@@UEAAX_J@Z
// CI hash: 0x143e810 ?SetUnk23038@?$ServiceRequest@UResponse143e400@@@@UEAAX_K@Z
#include "ServiceRequest_143e400.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response143e400>;
