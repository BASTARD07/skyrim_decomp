// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1351490 ServiceRequest<Response1351880>::AddAgentHeader
// 0x1351880 ServiceRequest<Response1351880>::GetResponseText
// 0x13518a0 ServiceRequest<Response1351880>::GetBody
// 0x13518c0 ServiceRequest<Response1351880>::GetBodyLength
// 0x13518d0 ServiceRequest<Response1351880>::GetBody2
// 0x13518f0 ServiceRequest<Response1351880>::GetBodyLength2
// 0x1351900 ServiceRequest<Response1351880>::GetResponseUnk78
// 0x1351910 ServiceRequest<Response1351880>::GetUnk23038
// 0x1351920 ServiceRequest<Response1351880>::SetResponseText
// 0x1351b50 ServiceRequest<Response1351880>::SetResponseUnk78
// 0x1351e40 ServiceRequest<Response1351880>::SetUnk23038
// CI hash: 0x1351490 ?AddAgentHeader@?$ServiceRequest@UResponse1351880@@@@QEAAXXZ
// CI hash: 0x1351880 ?GetResponseText@?$ServiceRequest@UResponse1351880@@@@UEBAPEBDXZ
// CI hash: 0x13518a0 ?GetBody@?$ServiceRequest@UResponse1351880@@@@UEBAPEBDXZ
// CI hash: 0x13518c0 ?GetBodyLength@?$ServiceRequest@UResponse1351880@@@@UEBA_KXZ
// CI hash: 0x13518d0 ?GetBody2@?$ServiceRequest@UResponse1351880@@@@UEBAPEBDXZ
// CI hash: 0x13518f0 ?GetBodyLength2@?$ServiceRequest@UResponse1351880@@@@UEBA_KXZ
// CI hash: 0x1351900 ?GetResponseUnk78@?$ServiceRequest@UResponse1351880@@@@UEBA_JXZ
// CI hash: 0x1351910 ?GetUnk23038@?$ServiceRequest@UResponse1351880@@@@UEBA_KXZ
// CI hash: 0x1351920 ?SetResponseText@?$ServiceRequest@UResponse1351880@@@@UEAAXPEBD@Z
// CI hash: 0x1351b50 ?SetResponseUnk78@?$ServiceRequest@UResponse1351880@@@@UEAAX_J@Z
// CI hash: 0x1351e40 ?SetUnk23038@?$ServiceRequest@UResponse1351880@@@@UEAAX_K@Z
#include "ServiceRequest_1351880.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1351880>;
