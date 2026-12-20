// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x13b9750 ServiceRequest<Response13b9bd0>::AddAgentHeader
// 0x13b9bd0 ServiceRequest<Response13b9bd0>::GetResponseText
// 0x13b9bf0 ServiceRequest<Response13b9bd0>::GetBody
// 0x13b9c10 ServiceRequest<Response13b9bd0>::GetBodyLength
// 0x13b9c20 ServiceRequest<Response13b9bd0>::GetBody2
// 0x13b9c40 ServiceRequest<Response13b9bd0>::GetBodyLength2
// 0x13b9c50 ServiceRequest<Response13b9bd0>::GetResponseUnk78
// 0x13b9c60 ServiceRequest<Response13b9bd0>::GetUnk23038
// 0x13b9c70 ServiceRequest<Response13b9bd0>::SetResponseText
// 0x13b9cf0 ServiceRequest<Response13b9bd0>::SetResponseUnk78
// 0x13b9fe0 ServiceRequest<Response13b9bd0>::SetUnk23038
// CI hash: 0x13b9750 ?AddAgentHeader@?$ServiceRequest@UResponse13b9bd0@@@@QEAAXXZ
// CI hash: 0x13b9bd0 ?GetResponseText@?$ServiceRequest@UResponse13b9bd0@@@@UEBAPEBDXZ
// CI hash: 0x13b9bf0 ?GetBody@?$ServiceRequest@UResponse13b9bd0@@@@UEBAPEBDXZ
// CI hash: 0x13b9c10 ?GetBodyLength@?$ServiceRequest@UResponse13b9bd0@@@@UEBA_KXZ
// CI hash: 0x13b9c20 ?GetBody2@?$ServiceRequest@UResponse13b9bd0@@@@UEBAPEBDXZ
// CI hash: 0x13b9c40 ?GetBodyLength2@?$ServiceRequest@UResponse13b9bd0@@@@UEBA_KXZ
// CI hash: 0x13b9c50 ?GetResponseUnk78@?$ServiceRequest@UResponse13b9bd0@@@@UEBA_JXZ
// CI hash: 0x13b9c60 ?GetUnk23038@?$ServiceRequest@UResponse13b9bd0@@@@UEBA_KXZ
// CI hash: 0x13b9c70 ?SetResponseText@?$ServiceRequest@UResponse13b9bd0@@@@UEAAXPEBD@Z
// CI hash: 0x13b9cf0 ?SetResponseUnk78@?$ServiceRequest@UResponse13b9bd0@@@@UEAAX_J@Z
// CI hash: 0x13b9fe0 ?SetUnk23038@?$ServiceRequest@UResponse13b9bd0@@@@UEAAX_K@Z
#include "ServiceRequest_13b9bd0.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response13b9bd0>;
