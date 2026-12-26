// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x855990 State_855990::State_855990
// CI hash: 0x855990 ??0State_855990@@QEAA@PEAUController_855990@@@Z
// Adapted bodies: none.
#include "FreeFunction_855990.h"

// Initializes combat state defaults, arrays, controller link, and startup timers.
State_855990::State_855990(Controller_855990* a_controller) :
    field00(100.0f),
    flag04(false),
    flag05(false),
    flag06(true),
    flag07(false),
    flag08(false),
    flag09(false),
    flag0A(true),
    field0C(0),
    point10(),
    field1C(-FLT_MAX),
    field20(-FLT_MAX),
    field24(-FLT_MAX),
    field28(-FLT_MAX),
    timer2C(),
    timer34(),
    timer3C(),
    timer44(),
    array50(),
    field68(-FLT_MAX),
    flag6C(false),
    flag6D(false),
    field74(-1.0f),
    field78(-1.0f),
    array80(),
    controller98(a_controller),
    flagA0(true),
    timerA4(),
    timerAC(),
    timerB4()
{
    field70 = RandRange_855990(g_minA_855990, g_maxA_855990);
    timerB4.Start(0.1f);
    timer34.Start(RandRange_855990(g_minB_855990, g_maxB_855990));
}
