// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13583a0 ServiceRequest<Response1358760>::AddAgentHeader
// 0x1358760 ServiceRequest<Response1358760>::GetResponseText
// 0x1358780 ServiceRequest<Response1358760>::GetBody
// 0x13587a0 ServiceRequest<Response1358760>::GetBodyLength
// 0x13587b0 ServiceRequest<Response1358760>::GetBody2
// 0x13587d0 ServiceRequest<Response1358760>::GetBodyLength2
// 0x13587e0 ServiceRequest<Response1358760>::GetResponseUnk78
// 0x13587f0 ServiceRequest<Response1358760>::GetUnk23038
// 0x1358800 ServiceRequest<Response1358760>::SetResponseText
// 0x1358880 ServiceRequest<Response1358760>::SetResponseUnk78
// 0x1358b70 ServiceRequest<Response1358760>::SetUnk23038
// CI hash: 0x13583a0 ?AddAgentHeader@?$ServiceRequest@UResponse1358760@@@@QEAAXXZ
// CI hash: 0x1358760 ?GetResponseText@?$ServiceRequest@UResponse1358760@@@@UEBAPEBDXZ
// CI hash: 0x1358780 ?GetBody@?$ServiceRequest@UResponse1358760@@@@UEBAPEBDXZ
// CI hash: 0x13587a0 ?GetBodyLength@?$ServiceRequest@UResponse1358760@@@@UEBA_KXZ
// CI hash: 0x13587b0 ?GetBody2@?$ServiceRequest@UResponse1358760@@@@UEBAPEBDXZ
// CI hash: 0x13587d0 ?GetBodyLength2@?$ServiceRequest@UResponse1358760@@@@UEBA_KXZ
// CI hash: 0x13587e0 ?GetResponseUnk78@?$ServiceRequest@UResponse1358760@@@@UEBA_JXZ
// CI hash: 0x13587f0 ?GetUnk23038@?$ServiceRequest@UResponse1358760@@@@UEBA_KXZ
// CI hash: 0x1358800 ?SetResponseText@?$ServiceRequest@UResponse1358760@@@@UEAAXPEBD@Z
// CI hash: 0x1358880 ?SetResponseUnk78@?$ServiceRequest@UResponse1358760@@@@UEAAX_J@Z
// CI hash: 0x1358b70 ?SetUnk23038@?$ServiceRequest@UResponse1358760@@@@UEAAX_K@Z
#include "ServiceRequest_1358760.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1358760>;
