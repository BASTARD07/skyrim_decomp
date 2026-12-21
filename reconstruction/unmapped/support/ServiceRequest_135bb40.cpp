// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x135b7a0 ServiceRequest<Response135bb40>::AddAgentHeader
// 0x135bb40 ServiceRequest<Response135bb40>::GetResponseText
// 0x135bb60 ServiceRequest<Response135bb40>::GetBody
// 0x135bb80 ServiceRequest<Response135bb40>::GetBodyLength
// 0x135bb90 ServiceRequest<Response135bb40>::GetBody2
// 0x135bbb0 ServiceRequest<Response135bb40>::GetBodyLength2
// 0x135bbc0 ServiceRequest<Response135bb40>::GetResponseUnk78
// 0x135bbd0 ServiceRequest<Response135bb40>::GetUnk23038
// 0x135bbe0 ServiceRequest<Response135bb40>::SetResponseText
// 0x135bc60 ServiceRequest<Response135bb40>::SetResponseUnk78
// 0x135bf50 ServiceRequest<Response135bb40>::SetUnk23038
// CI hash: 0x135b7a0 ?AddAgentHeader@?$ServiceRequest@UResponse135bb40@@@@QEAAXXZ
// CI hash: 0x135bb40 ?GetResponseText@?$ServiceRequest@UResponse135bb40@@@@UEBAPEBDXZ
// CI hash: 0x135bb60 ?GetBody@?$ServiceRequest@UResponse135bb40@@@@UEBAPEBDXZ
// CI hash: 0x135bb80 ?GetBodyLength@?$ServiceRequest@UResponse135bb40@@@@UEBA_KXZ
// CI hash: 0x135bb90 ?GetBody2@?$ServiceRequest@UResponse135bb40@@@@UEBAPEBDXZ
// CI hash: 0x135bbb0 ?GetBodyLength2@?$ServiceRequest@UResponse135bb40@@@@UEBA_KXZ
// CI hash: 0x135bbc0 ?GetResponseUnk78@?$ServiceRequest@UResponse135bb40@@@@UEBA_JXZ
// CI hash: 0x135bbd0 ?GetUnk23038@?$ServiceRequest@UResponse135bb40@@@@UEBA_KXZ
// CI hash: 0x135bbe0 ?SetResponseText@?$ServiceRequest@UResponse135bb40@@@@UEAAXPEBD@Z
// CI hash: 0x135bc60 ?SetResponseUnk78@?$ServiceRequest@UResponse135bb40@@@@UEAAX_J@Z
// CI hash: 0x135bf50 ?SetUnk23038@?$ServiceRequest@UResponse135bb40@@@@UEAAX_K@Z
#include "ServiceRequest_135bb40.h"

// The functions are written in ServiceRequest.h.
template class ServiceRequest<Response135bb40>;
