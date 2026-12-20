// Source exposure: mixed (the pinned image listing; the included NullCheckedLogForwarders.h took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x139fa10 ServiceRequest<Response139fd90>::AddAgentHeader
// 0x139fdb0 ServiceRequest<Response139fd90>::GetBody
// 0x139fdd0 ServiceRequest<Response139fd90>::GetBodyLength
// 0x139fde0 ServiceRequest<Response139fd90>::GetBody2
// 0x139fe00 ServiceRequest<Response139fd90>::GetBodyLength2
// 0x139fe10 ServiceRequest<Response139fd90>::GetResponseUnk78
// 0x139fe20 ServiceRequest<Response139fd90>::GetUnk23038
// 0x139fe30 ServiceRequest<Response139fd90>::SetResponseText
// 0x139feb0 ServiceRequest<Response139fd90>::SetResponseUnk78
// 0x13a01a0 ServiceRequest<Response139fd90>::SetUnk23038
// CI hash: 0x139fa10 ?AddAgentHeader@?$ServiceRequest@UResponse139fd90@@@@QEAAXXZ
// CI hash: 0x139fdb0 ?GetBody@?$ServiceRequest@UResponse139fd90@@@@UEBAPEBDXZ
// CI hash: 0x139fdd0 ?GetBodyLength@?$ServiceRequest@UResponse139fd90@@@@UEBA_KXZ
// CI hash: 0x139fde0 ?GetBody2@?$ServiceRequest@UResponse139fd90@@@@UEBAPEBDXZ
// CI hash: 0x139fe00 ?GetBodyLength2@?$ServiceRequest@UResponse139fd90@@@@UEBA_KXZ
// CI hash: 0x139fe10 ?GetResponseUnk78@?$ServiceRequest@UResponse139fd90@@@@UEBA_JXZ
// CI hash: 0x139fe20 ?GetUnk23038@?$ServiceRequest@UResponse139fd90@@@@UEBA_KXZ
// CI hash: 0x139fe30 ?SetResponseText@?$ServiceRequest@UResponse139fd90@@@@UEAAXPEBD@Z
// CI hash: 0x139feb0 ?SetResponseUnk78@?$ServiceRequest@UResponse139fd90@@@@UEAAX_J@Z
// CI hash: 0x13a01a0 ?SetUnk23038@?$ServiceRequest@UResponse139fd90@@@@UEAAX_K@Z
#include "ServiceRequest_139fd90.h"

// The functions are written in ServiceRequest.h. They are instantiated one by one, because the GetResponseText of this
// class is not reconstructed here.
template std::uint64_t ServiceRequest<Response139fd90>::GetUnk23038() const;
template void ServiceRequest<Response139fd90>::SetResponseText(const char* a_text);
template std::int64_t ServiceRequest<Response139fd90>::GetResponseUnk78() const;
template void ServiceRequest<Response139fd90>::SetResponseUnk78(std::int64_t a_value);
template const char* ServiceRequest<Response139fd90>::GetBody() const;
template std::size_t ServiceRequest<Response139fd90>::GetBodyLength() const;
template const char* ServiceRequest<Response139fd90>::GetBody2() const;
template std::size_t ServiceRequest<Response139fd90>::GetBodyLength2() const;
template void ServiceRequest<Response139fd90>::SetUnk23038(std::uint64_t a_value);
template void ServiceRequest<Response139fd90>::AddAgentHeader();
