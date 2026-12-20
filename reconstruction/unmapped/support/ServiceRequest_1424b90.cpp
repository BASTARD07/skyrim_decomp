// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1424810 ServiceRequest<Response1424b90>::AddAgentHeader
// 0x1424b90 ServiceRequest<Response1424b90>::GetResponseText
// 0x1424bf0 ServiceRequest<Response1424b90>::GetBody
// 0x1424c10 ServiceRequest<Response1424b90>::GetBodyLength
// 0x1424c20 ServiceRequest<Response1424b90>::GetBody2
// 0x1424c40 ServiceRequest<Response1424b90>::GetBodyLength2
// 0x1424c50 ServiceRequest<Response1424b90>::GetResponseUnk78
// 0x1424c60 ServiceRequest<Response1424b90>::GetUnk23038
// 0x1424c70 ServiceRequest<Response1424b90>::SetResponseText
// 0x1424cf0 ServiceRequest<Response1424b90>::SetResponseUnk78
// 0x1424fe0 ServiceRequest<Response1424b90>::SetUnk23038
// CI hash: 0x1424810 ?AddAgentHeader@?$ServiceRequest@UResponse1424b90@@@@QEAAXXZ
// CI hash: 0x1424b90 ?GetResponseText@?$ServiceRequest@UResponse1424b90@@@@UEBAPEBDXZ
// CI hash: 0x1424bf0 ?GetBody@?$ServiceRequest@UResponse1424b90@@@@UEBAPEBDXZ
// CI hash: 0x1424c10 ?GetBodyLength@?$ServiceRequest@UResponse1424b90@@@@UEBA_KXZ
// CI hash: 0x1424c20 ?GetBody2@?$ServiceRequest@UResponse1424b90@@@@UEBAPEBDXZ
// CI hash: 0x1424c40 ?GetBodyLength2@?$ServiceRequest@UResponse1424b90@@@@UEBA_KXZ
// CI hash: 0x1424c50 ?GetResponseUnk78@?$ServiceRequest@UResponse1424b90@@@@UEBA_JXZ
// CI hash: 0x1424c60 ?GetUnk23038@?$ServiceRequest@UResponse1424b90@@@@UEBA_KXZ
// CI hash: 0x1424c70 ?SetResponseText@?$ServiceRequest@UResponse1424b90@@@@UEAAXPEBD@Z
// CI hash: 0x1424cf0 ?SetResponseUnk78@?$ServiceRequest@UResponse1424b90@@@@UEAAX_J@Z
// CI hash: 0x1424fe0 ?SetUnk23038@?$ServiceRequest@UResponse1424b90@@@@UEAAX_K@Z
#include "ServiceRequest_1424b90.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1424b90>;
