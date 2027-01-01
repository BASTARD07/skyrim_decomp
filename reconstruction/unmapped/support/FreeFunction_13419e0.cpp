// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13419e0 Function13419e0
// CI hash: 0x13419e0 ?Function13419e0@@YA_KHH@Z
// Adapted bodies: none
#include "FreeFunction_13419e0.h"

// Returns the result that stands for a code of the friends service, and logs the failures that the caller cannot act on.
std::uint64_t Function13419e0(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 15027:
        return kResult5000000000007;
    case 15030:
        return kResult5000000000005;
    case 15036:
        return kResult5000000000008;
    case 15047:
        return kResult5000000000001;
    case 15049:
        return kResult5000000000002;
    case 15059:
        return kResult5000000000006;
    case 15068:
        return kResult5000000000003;
    case 15082:
        return kResult5000000000004;
    case 15077:
        return kResult2000000000017;
    case 15094:
        return kResult5000000000009;
    case 15000:
    case 15021:
    case 15024:
    case 15029:
    case 15031:
    case 15037:
    case 15038:
    case 15043:
    case 15050:
    case 15061:
    case 15062:
        WRITE_LOG_1341550(4, kText1af08a8, a_status, a_serviceCode);
        return kResult2000000000004;
    case 15001:
    case 15002:
    case 15004:
    case 15005:
    case 15006:
    case 15009:
    case 15010:
    case 15011:
    case 15013:
    case 15019:
    case 15020:
    case 15022:
    case 15023:
    case 15025:
    case 15032:
    case 15039:
    case 15041:
    case 15046:
    case 15051:
    case 15052:
    case 15053:
    case 15054:
    case 15057:
    case 15065:
    case 15066:
        WRITE_LOG_1341550(1, kText1af08d8, a_status, a_serviceCode);
        return kResult1000000000000;
    case 15003:
    case 15012:
    case 15014:
    case 15015:
    case 15016:
    case 15017:
    case 15033:
    case 15034:
    case 15035:
    case 15042:
    case 15058:
    case 15060:
    case 15063:
    case 15067:
    case 15072:
        WRITE_LOG_1341550(1, kText1af0910, a_status, a_serviceCode);
        return kResult2000000000001;
    case 15007:
    case 15008:
    case 15028:
    case 15045:
    case 15048:
        WRITE_LOG_1341550(3, kText1af0950, a_status, a_serviceCode);
        // falls through
    case 15092:
        return kResult2000000000003;
    case 15018:
        WRITE_LOG_1341550(1, kText1af09a0, a_status, a_serviceCode);
        return kResult500000000000A;
    case 16000:
    case 16007:
    case 16009:
    case 16010:
    case 16012:
    case 16013:
        return 0;
    case 16001:
    case 16002:
    case 16003:
    case 16004:
    case 16005:
    case 16006:
    case 16008:
    case 16011:
        return kResult5000000000000;
    default:
        return kResultNotKnown;
    }
}
