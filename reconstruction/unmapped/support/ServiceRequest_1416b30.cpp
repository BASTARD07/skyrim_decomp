// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x14164d0 ServiceRequest<Response1416b30>::AddAgentHeader
// 0x1416b30 ServiceRequest<Response1416b30>::GetResponseText
// 0x1416b50 ServiceRequest<Response1416b30>::GetBody
// 0x1416b70 ServiceRequest<Response1416b30>::GetBodyLength
// 0x1416b80 ServiceRequest<Response1416b30>::GetBody2
// 0x1416ba0 ServiceRequest<Response1416b30>::GetBodyLength2
// 0x1416bb0 ServiceRequest<Response1416b30>::GetResponseUnk78
// 0x1416bc0 ServiceRequest<Response1416b30>::GetUnk23038
// 0x1416bd0 ServiceRequest<Response1416b30>::SetResponseText
// 0x1416c50 ServiceRequest<Response1416b30>::SetResponseUnk78
// 0x1416f40 ServiceRequest<Response1416b30>::SetUnk23038
// CI hash: 0x14164d0 ?AddAgentHeader@?$ServiceRequest@UResponse1416b30@@@@QEAAXXZ
// CI hash: 0x1416b30 ?GetResponseText@?$ServiceRequest@UResponse1416b30@@@@UEBAPEBDXZ
// CI hash: 0x1416b50 ?GetBody@?$ServiceRequest@UResponse1416b30@@@@UEBAPEBDXZ
// CI hash: 0x1416b70 ?GetBodyLength@?$ServiceRequest@UResponse1416b30@@@@UEBA_KXZ
// CI hash: 0x1416b80 ?GetBody2@?$ServiceRequest@UResponse1416b30@@@@UEBAPEBDXZ
// CI hash: 0x1416ba0 ?GetBodyLength2@?$ServiceRequest@UResponse1416b30@@@@UEBA_KXZ
// CI hash: 0x1416bb0 ?GetResponseUnk78@?$ServiceRequest@UResponse1416b30@@@@UEBA_JXZ
// CI hash: 0x1416bc0 ?GetUnk23038@?$ServiceRequest@UResponse1416b30@@@@UEBA_KXZ
// CI hash: 0x1416bd0 ?SetResponseText@?$ServiceRequest@UResponse1416b30@@@@UEAAXPEBD@Z
// CI hash: 0x1416c50 ?SetResponseUnk78@?$ServiceRequest@UResponse1416b30@@@@UEAAX_J@Z
// CI hash: 0x1416f40 ?SetUnk23038@?$ServiceRequest@UResponse1416b30@@@@UEAAX_K@Z
#include "ServiceRequest_1416b30.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1416b30>;
