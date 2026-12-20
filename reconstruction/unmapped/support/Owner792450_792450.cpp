// Source exposure: mixed (through ActorMover_78fca0.h: CommonLibSSE-NG declarations, the image's run-time type information, the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction written from the pinned image listing; the type ActorMover is declared after CommonLibSSE-NG in the included header.
// 0x792450 Owner792450::Function792450
// CI hash: 0x792450 ?Function792450@Owner792450@@QEAA_NAEBVSharedRef792450@@@Z
// Adapted bodies: none.
#include "Owner792450_792450.h"

// Copies the argument's shared pointer, passes the copy's address to the base mover's request function and returns its result.
bool Owner792450::Function792450(const SharedRef792450& a_target)
{
    SharedRef792450 target(a_target);
    return Function78fca0(&target);
}