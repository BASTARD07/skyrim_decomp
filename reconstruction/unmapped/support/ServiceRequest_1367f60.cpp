// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13676f0 ServiceRequest<Response1367f60>::AddAgentHeader
// 0x1367f60 ServiceRequest<Response1367f60>::GetResponseText
// 0x1367f80 ServiceRequest<Response1367f60>::GetBody
// 0x1367fa0 ServiceRequest<Response1367f60>::GetBodyLength
// 0x1367fb0 ServiceRequest<Response1367f60>::GetBody2
// 0x1367fd0 ServiceRequest<Response1367f60>::GetBodyLength2
// 0x1367fe0 ServiceRequest<Response1367f60>::GetResponseUnk78
// 0x1367ff0 ServiceRequest<Response1367f60>::GetUnk23038
// 0x1368000 ServiceRequest<Response1367f60>::SetResponseText
// 0x1368080 ServiceRequest<Response1367f60>::SetResponseUnk78
// 0x1368370 ServiceRequest<Response1367f60>::SetUnk23038
// CI hash: 0x13676f0 ?AddAgentHeader@?$ServiceRequest@UResponse1367f60@@@@QEAAXXZ
// CI hash: 0x1367f60 ?GetResponseText@?$ServiceRequest@UResponse1367f60@@@@UEBAPEBDXZ
// CI hash: 0x1367f80 ?GetBody@?$ServiceRequest@UResponse1367f60@@@@UEBAPEBDXZ
// CI hash: 0x1367fa0 ?GetBodyLength@?$ServiceRequest@UResponse1367f60@@@@UEBA_KXZ
// CI hash: 0x1367fb0 ?GetBody2@?$ServiceRequest@UResponse1367f60@@@@UEBAPEBDXZ
// CI hash: 0x1367fd0 ?GetBodyLength2@?$ServiceRequest@UResponse1367f60@@@@UEBA_KXZ
// CI hash: 0x1367fe0 ?GetResponseUnk78@?$ServiceRequest@UResponse1367f60@@@@UEBA_JXZ
// CI hash: 0x1367ff0 ?GetUnk23038@?$ServiceRequest@UResponse1367f60@@@@UEBA_KXZ
// CI hash: 0x1368000 ?SetResponseText@?$ServiceRequest@UResponse1367f60@@@@UEAAXPEBD@Z
// CI hash: 0x1368080 ?SetResponseUnk78@?$ServiceRequest@UResponse1367f60@@@@UEAAX_J@Z
// CI hash: 0x1368370 ?SetUnk23038@?$ServiceRequest@UResponse1367f60@@@@UEAAX_K@Z
#include "ServiceRequest_1367f60.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response1367f60>;
