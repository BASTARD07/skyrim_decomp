// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1328b00 ServiceRequest<Response1328b00>::GetResponseText
// 0x1328b20 ServiceRequest<Response1328b00>::GetBody
// 0x1328b40 ServiceRequest<Response1328b00>::GetBodyLength
// 0x1328b50 ServiceRequest<Response1328b00>::GetBody2
// 0x1328b80 ServiceRequest<Response1328b00>::GetBodyLength2
// 0x1328bc0 ServiceRequest<Response1328b00>::GetResponseUnk78
// 0x1328bd0 ServiceRequest<Response1328b00>::GetUnk23038
// 0x132ae00 ServiceRequest<Response1328b00>::SetResponseText
// 0x132ae80 ServiceRequest<Response1328b00>::SetResponseUnk78
// 0x132ae90 ServiceRequest<Response1328b00>::SetUnk23038
// 0x1381ab0 ServiceRequest<Response1328b00>::AddAgentHeader
// CI hash: 0x1328b00 ?GetResponseText@?$ServiceRequest@UResponse1328b00@@@@UEBAPEBDXZ
// CI hash: 0x1328b20 ?GetBody@?$ServiceRequest@UResponse1328b00@@@@UEBAPEBDXZ
// CI hash: 0x1328b40 ?GetBodyLength@?$ServiceRequest@UResponse1328b00@@@@UEBA_KXZ
// CI hash: 0x1328b50 ?GetBody2@?$ServiceRequest@UResponse1328b00@@@@UEBAPEBDXZ
// CI hash: 0x1328b80 ?GetBodyLength2@?$ServiceRequest@UResponse1328b00@@@@UEBA_KXZ
// CI hash: 0x1328bc0 ?GetResponseUnk78@?$ServiceRequest@UResponse1328b00@@@@UEBA_JXZ
// CI hash: 0x1328bd0 ?GetUnk23038@?$ServiceRequest@UResponse1328b00@@@@UEBA_KXZ
// CI hash: 0x132ae00 ?SetResponseText@?$ServiceRequest@UResponse1328b00@@@@UEAAXPEBD@Z
// CI hash: 0x132ae80 ?SetResponseUnk78@?$ServiceRequest@UResponse1328b00@@@@UEAAX_J@Z
// CI hash: 0x132ae90 ?SetUnk23038@?$ServiceRequest@UResponse1328b00@@@@UEAAX_K@Z
// CI hash: 0x1381ab0 ?AddAgentHeader@?$ServiceRequest@UResponse1328b00@@@@QEAAXXZ
#include "ServiceRequest_1328b00.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1328b00>;
