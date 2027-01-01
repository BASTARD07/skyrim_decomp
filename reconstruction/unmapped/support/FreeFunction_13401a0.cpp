// Source exposure: mixed (the pinned image listing and a decompiler view of it; the sources the included headers name).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13401a0 Function13401a0
// CI hash: 0x13401a0 ?Function13401a0@@YA_KHH_K@Z
// Adapted bodies: none
#include "FreeFunction_13401a0.h"

// The names of the services in this file come from the log texts.

// Returns the result that stands for a code of the entitlements service, and logs some of the failures.
inline std::uint64_t EntitlementsResult(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 12043:
        return kResultC000000000000;
    case 12001:
    case 12007:
    case 12013:
    case 12019:
    case 12024:
    case 12040:
        return kResult2000000000005;
    case 12000:
    case 12025:
    case 12047:
        WRITE_LOG_1341550(3, kText1af07e0, a_status, a_serviceCode);
        return kResult2000000000003;
    case 12002:
    case 12003:
    case 12004:
    case 12005:
    case 12006:
    case 12008:
    case 12009:
    case 12010:
    case 12011:
    case 12012:
    case 12014:
    case 12015:
    case 12016:
    case 12017:
    case 12018:
    case 12020:
    case 12021:
    case 12022:
    case 12023:
    case 12026:
    case 12029:
    case 12030:
    case 12031:
    case 12032:
    case 12033:
    case 12034:
    case 12035:
    case 12036:
    case 12037:
    case 12038:
    case 12039:
    case 12041:
    case 12042:
    case 12044:
    case 12045:
    case 12046:
    case 12048:
    case 12049:
    case 12050:
    case 12052:
    case 12053:
    case 12054:
    case 12055:
    case 12056:
    case 12057:
    case 12058:
    case 12059:
    case 12060:
    case 12061:
    case 12062:
    case 12063:
    case 12064:
    case 12065:
    case 12066:
    case 12067:
    case 12071:
    case 12072:
    case 12073:
    case 12074:
    case 12075:
    case 12076:
    case 12077:
    case 12078:
    case 12079:
    case 12080:
    case 12081:
    case 12082:
    case 12083:
    case 12084:
        WRITE_LOG_1341550(1, kText1af0828, a_status, a_serviceCode);
        return kResult1000000000000;
    case 12027:
    case 12028:
    case 12068:
    case 12069:
    case 12070:
        WRITE_LOG_1341550(1, kText1af0860, a_status, a_serviceCode);
        return kResult2000000000001;
    case 20007:
        return kResultC000000000001;
    default:
        return kResultNotKnown;
    }
}

// Returns the result that stands for a code of the presence service, and logs some of the failures.
inline std::uint64_t PresenceResult(std::int32_t a_status, std::int32_t a_serviceCode)
{
    switch (a_serviceCode) {
    case 19111:
        WRITE_LOG_1341550(1, kText1af0a38, a_status, a_serviceCode);
        return kResult2000000000001;
    case 19004:
    case 19109:
    case 19112:
        WRITE_LOG_1341550(3, kText1af09f0, a_status, a_serviceCode);
        return kResult2000000000003;
    case 19114:
        return kResult6000000000000;
    case 20001:
    case 20002:
    case 20003:
    case 20004:
    case 20010:
    case 20011:
    case 20012:
    case 20013:
        return 0;
    default:
        return kResultNotKnown;
    }
}

// Asks the lookups of the services one after the other, with the codes that belong to no lookup in between, and falls back
// to the status.
std::uint64_t Function13401a0(std::int32_t a_status, std::int32_t a_serviceCode, std::size_t a_bodyLength)
{
    std::uint64_t result = Function13407b0(a_status, a_serviceCode);
    if (result != kResultNotKnown) {
        return result;
    }
    result = Function1341550(a_status, a_serviceCode);
    if (result != kResultNotKnown) {
        return result;
    }
    result = EntitlementsResult(a_status, a_serviceCode);
    if (result != kResultNotKnown) {
        return result;
    }
    result = Function13419e0(a_status, a_serviceCode);
    if (result != kResultNotKnown) {
        return result;
    }

    switch (a_serviceCode) {
    case 18000:
        return 0;
    case 18001:
        return kResult4000000000010;
    }

    result = PresenceResult(a_status, a_serviceCode);
    if (result != kResultNotKnown) {
        return result;
    }

    switch (a_serviceCode) {
    case 12:
        return kResultD000000000000;
    case 0:
        if (a_status == 405) {
            return kResultD000000000001;
        }
        break;
    }

    if (a_status < 500) {
        WRITE_LOG_1341550(1, kText1af0cb0, a_status, a_serviceCode);
    }
    return Function1341ed0(a_status, a_serviceCode, a_bodyLength);
}
