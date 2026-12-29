// Source exposure: mixed (pinned image listing, RTTI from hkpCollisionDispatcher_c2fad0.h, CrashLogger names and community declarations via Agent3FuncsIntern_c31020.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb3ca60 RegisterDefaultAgent_b3ca60
// CI hash: 0xb3ca60 ?RegisterDefaultAgent_b3ca60@@YAXPEAVhkpCollisionDispatcher_b34f20@@@Z
// Adapted bodies: none.
#include "FreeFunction_b3ca60.h"

// Supplies default agent callbacks for either shape type.
void RegisterDefaultAgent_b3ca60(hkpCollisionDispatcher_b34f20* dispatcher)
{
    constexpr int kAnyType = -1;
    Agent3FuncsIntern_c31020 functions;
    functions.commitPotentialFunc = &Callbackb3cb40;
    functions.createZombieFunc = &Callbackb3cb60;
    functions.removePointFunc = &Callbackb3cb20;
    functions.createFunc = &Callbackb3c8d0;
    functions.processFunc = &Callbackb3c970;
    functions.destroyFunc = &Callbackb3c9b0;
    functions.updateFilterFunc = &Callbackb3c9d0;
    functions.calcStatisticsFunc = &Callbackb3ca00;
    functions.invalidateTimFunc = &Callbackb3ca20;
    functions.warpTimeFunc = &Callbackb3ca40;
    // This agent provides neither callback. Separation normals are optional
    // and already default to null, while cleanup has no default.
    functions.sepNormalFunc = nullptr;
    functions.cleanupFunc = nullptr;
    functions.isPredictive = true;
    dispatcher->Functionb34f20(functions, kAnyType, kAnyType);
}
