// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1373540 ServiceRequest<Response1373a00>::AddAgentHeader
// 0x1373a00 ServiceRequest<Response1373a00>::GetResponseText
// 0x1373a20 ServiceRequest<Response1373a00>::GetBody
// 0x1373a40 ServiceRequest<Response1373a00>::GetBodyLength
// 0x1373a50 ServiceRequest<Response1373a00>::GetBody2
// 0x1373a70 ServiceRequest<Response1373a00>::GetBodyLength2
// 0x1373a80 ServiceRequest<Response1373a00>::GetResponseUnk78
// 0x1373a90 ServiceRequest<Response1373a00>::GetUnk23038
// 0x1373aa0 ServiceRequest<Response1373a00>::SetResponseText
// 0x1373b20 ServiceRequest<Response1373a00>::SetResponseUnk78
// 0x1373e10 ServiceRequest<Response1373a00>::SetUnk23038
// CI hash: 0x1373540 ?AddAgentHeader@?$ServiceRequest@UResponse1373a00@@@@QEAAXXZ
// CI hash: 0x1373a00 ?GetResponseText@?$ServiceRequest@UResponse1373a00@@@@UEBAPEBDXZ
// CI hash: 0x1373a20 ?GetBody@?$ServiceRequest@UResponse1373a00@@@@UEBAPEBDXZ
// CI hash: 0x1373a40 ?GetBodyLength@?$ServiceRequest@UResponse1373a00@@@@UEBA_KXZ
// CI hash: 0x1373a50 ?GetBody2@?$ServiceRequest@UResponse1373a00@@@@UEBAPEBDXZ
// CI hash: 0x1373a70 ?GetBodyLength2@?$ServiceRequest@UResponse1373a00@@@@UEBA_KXZ
// CI hash: 0x1373a80 ?GetResponseUnk78@?$ServiceRequest@UResponse1373a00@@@@UEBA_JXZ
// CI hash: 0x1373a90 ?GetUnk23038@?$ServiceRequest@UResponse1373a00@@@@UEBA_KXZ
// CI hash: 0x1373aa0 ?SetResponseText@?$ServiceRequest@UResponse1373a00@@@@UEAAXPEBD@Z
// CI hash: 0x1373b20 ?SetResponseUnk78@?$ServiceRequest@UResponse1373a00@@@@UEAAX_J@Z
// CI hash: 0x1373e10 ?SetUnk23038@?$ServiceRequest@UResponse1373a00@@@@UEAAX_K@Z
#include "ServiceRequest_1373a00.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1373a00>;
