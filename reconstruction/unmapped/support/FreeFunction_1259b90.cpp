// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from pinned binary disassembly.
// SPDX-License-Identifier: CC0-1.0
// 0x1259b90 Manager_1259b90::~Manager_1259b90
// CI hash: 0x1259b90 ??_GManager_1259b90@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_1259b90.h"

// Shuts down the manager, deletes its owned subobjects, and destroys its members and singleton registration.
Manager_1259b90::~Manager_1259b90()
{
    Shutdown_1259b90(this);
    delete sub48;
    sub48 = nullptr;
    delete subC0;
    subC0 = nullptr;
}
