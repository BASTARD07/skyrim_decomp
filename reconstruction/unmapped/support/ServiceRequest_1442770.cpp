// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x14423e0 ServiceRequest<Response1442770>::AddAgentHeader
// 0x1442770 ServiceRequest<Response1442770>::GetResponseText
// 0x1442790 ServiceRequest<Response1442770>::GetBody
// 0x14427b0 ServiceRequest<Response1442770>::GetBodyLength
// 0x14427c0 ServiceRequest<Response1442770>::GetBody2
// 0x14427e0 ServiceRequest<Response1442770>::GetBodyLength2
// 0x14427f0 ServiceRequest<Response1442770>::GetResponseUnk78
// 0x1442800 ServiceRequest<Response1442770>::GetUnk23038
// 0x1442810 ServiceRequest<Response1442770>::SetResponseText
// 0x1442890 ServiceRequest<Response1442770>::SetResponseUnk78
// 0x1442b80 ServiceRequest<Response1442770>::SetUnk23038
// CI hash: 0x14423e0 ?AddAgentHeader@?$ServiceRequest@UResponse1442770@@@@QEAAXXZ
// CI hash: 0x1442770 ?GetResponseText@?$ServiceRequest@UResponse1442770@@@@UEBAPEBDXZ
// CI hash: 0x1442790 ?GetBody@?$ServiceRequest@UResponse1442770@@@@UEBAPEBDXZ
// CI hash: 0x14427b0 ?GetBodyLength@?$ServiceRequest@UResponse1442770@@@@UEBA_KXZ
// CI hash: 0x14427c0 ?GetBody2@?$ServiceRequest@UResponse1442770@@@@UEBAPEBDXZ
// CI hash: 0x14427e0 ?GetBodyLength2@?$ServiceRequest@UResponse1442770@@@@UEBA_KXZ
// CI hash: 0x14427f0 ?GetResponseUnk78@?$ServiceRequest@UResponse1442770@@@@UEBA_JXZ
// CI hash: 0x1442800 ?GetUnk23038@?$ServiceRequest@UResponse1442770@@@@UEBA_KXZ
// CI hash: 0x1442810 ?SetResponseText@?$ServiceRequest@UResponse1442770@@@@UEAAXPEBD@Z
// CI hash: 0x1442890 ?SetResponseUnk78@?$ServiceRequest@UResponse1442770@@@@UEAAX_J@Z
// CI hash: 0x1442b80 ?SetUnk23038@?$ServiceRequest@UResponse1442770@@@@UEAAX_K@Z
#include "ServiceRequest_1442770.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1442770>;
