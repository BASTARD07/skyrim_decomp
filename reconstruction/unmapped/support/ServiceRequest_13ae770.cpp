// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13ae2a0 ServiceRequest<Response13ae770>::AddAgentHeader
// 0x13ae770 ServiceRequest<Response13ae770>::GetResponseText
// 0x13ae7d0 ServiceRequest<Response13ae770>::GetBody
// 0x13ae7f0 ServiceRequest<Response13ae770>::GetBodyLength
// 0x13ae800 ServiceRequest<Response13ae770>::GetBody2
// 0x13ae820 ServiceRequest<Response13ae770>::GetBodyLength2
// 0x13ae830 ServiceRequest<Response13ae770>::GetResponseUnk78
// 0x13ae840 ServiceRequest<Response13ae770>::GetUnk23038
// 0x13ae850 ServiceRequest<Response13ae770>::SetResponseText
// 0x13ae8d0 ServiceRequest<Response13ae770>::SetResponseUnk78
// 0x13aebc0 ServiceRequest<Response13ae770>::SetUnk23038
// CI hash: 0x13ae2a0 ?AddAgentHeader@?$ServiceRequest@UResponse13ae770@@@@QEAAXXZ
// CI hash: 0x13ae770 ?GetResponseText@?$ServiceRequest@UResponse13ae770@@@@UEBAPEBDXZ
// CI hash: 0x13ae7d0 ?GetBody@?$ServiceRequest@UResponse13ae770@@@@UEBAPEBDXZ
// CI hash: 0x13ae7f0 ?GetBodyLength@?$ServiceRequest@UResponse13ae770@@@@UEBA_KXZ
// CI hash: 0x13ae800 ?GetBody2@?$ServiceRequest@UResponse13ae770@@@@UEBAPEBDXZ
// CI hash: 0x13ae820 ?GetBodyLength2@?$ServiceRequest@UResponse13ae770@@@@UEBA_KXZ
// CI hash: 0x13ae830 ?GetResponseUnk78@?$ServiceRequest@UResponse13ae770@@@@UEBA_JXZ
// CI hash: 0x13ae840 ?GetUnk23038@?$ServiceRequest@UResponse13ae770@@@@UEBA_KXZ
// CI hash: 0x13ae850 ?SetResponseText@?$ServiceRequest@UResponse13ae770@@@@UEAAXPEBD@Z
// CI hash: 0x13ae8d0 ?SetResponseUnk78@?$ServiceRequest@UResponse13ae770@@@@UEAAX_J@Z
// CI hash: 0x13aebc0 ?SetUnk23038@?$ServiceRequest@UResponse13ae770@@@@UEAAX_K@Z
#include "ServiceRequest_13ae770.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13ae770>;
