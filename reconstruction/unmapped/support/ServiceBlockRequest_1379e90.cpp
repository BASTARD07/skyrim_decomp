// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1379e90 ServiceBlockRequest<Response1379e90>::GetResponseText
// 0x1379f20 ServiceBlockRequest<Response1379e90>::GetBodyLength
// 0x137a000 ServiceBlockRequest<Response1379e90>::SetResponseText
// 0x137a140 ServiceBlockRequest<Response1379e90>::SetResponseUnk78
// CI hash: 0x1379e90 ?GetResponseText@?$ServiceBlockRequest@UResponse1379e90@@@@UEBAPEBDXZ
// CI hash: 0x1379f20 ?GetBodyLength@?$ServiceBlockRequest@UResponse1379e90@@@@UEBA_KXZ
// CI hash: 0x137a000 ?SetResponseText@?$ServiceBlockRequest@UResponse1379e90@@@@UEAAXPEBD@Z
// CI hash: 0x137a140 ?SetResponseUnk78@?$ServiceBlockRequest@UResponse1379e90@@@@UEAAX_J@Z
#include "ServiceBlockRequest_1379e90.h"

// The functions are written in ServiceBlockRequest.h.
template class ServiceBlockRequest<Response1379e90>;
