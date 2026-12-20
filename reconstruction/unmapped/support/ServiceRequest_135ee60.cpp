// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135e8a0 ServiceRequest<Response135ee60>::AddAgentHeader
// 0x135ee60 ServiceRequest<Response135ee60>::GetResponseText
// 0x135ee80 ServiceRequest<Response135ee60>::GetBody
// 0x135eea0 ServiceRequest<Response135ee60>::GetBodyLength
// 0x135eeb0 ServiceRequest<Response135ee60>::GetBody2
// 0x135eed0 ServiceRequest<Response135ee60>::GetBodyLength2
// 0x135eee0 ServiceRequest<Response135ee60>::GetResponseUnk78
// 0x135eef0 ServiceRequest<Response135ee60>::GetUnk23038
// 0x135ef00 ServiceRequest<Response135ee60>::SetResponseText
// 0x135ef80 ServiceRequest<Response135ee60>::SetResponseUnk78
// 0x135f270 ServiceRequest<Response135ee60>::SetUnk23038
// CI hash: 0x135e8a0 ?AddAgentHeader@?$ServiceRequest@UResponse135ee60@@@@QEAAXXZ
// CI hash: 0x135ee60 ?GetResponseText@?$ServiceRequest@UResponse135ee60@@@@UEBAPEBDXZ
// CI hash: 0x135ee80 ?GetBody@?$ServiceRequest@UResponse135ee60@@@@UEBAPEBDXZ
// CI hash: 0x135eea0 ?GetBodyLength@?$ServiceRequest@UResponse135ee60@@@@UEBA_KXZ
// CI hash: 0x135eeb0 ?GetBody2@?$ServiceRequest@UResponse135ee60@@@@UEBAPEBDXZ
// CI hash: 0x135eed0 ?GetBodyLength2@?$ServiceRequest@UResponse135ee60@@@@UEBA_KXZ
// CI hash: 0x135eee0 ?GetResponseUnk78@?$ServiceRequest@UResponse135ee60@@@@UEBA_JXZ
// CI hash: 0x135eef0 ?GetUnk23038@?$ServiceRequest@UResponse135ee60@@@@UEBA_KXZ
// CI hash: 0x135ef00 ?SetResponseText@?$ServiceRequest@UResponse135ee60@@@@UEAAXPEBD@Z
// CI hash: 0x135ef80 ?SetResponseUnk78@?$ServiceRequest@UResponse135ee60@@@@UEAAX_J@Z
// CI hash: 0x135f270 ?SetUnk23038@?$ServiceRequest@UResponse135ee60@@@@UEAAX_K@Z
#include "ServiceRequest_135ee60.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response135ee60>;
