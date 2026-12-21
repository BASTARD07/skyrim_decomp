// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner1290380, Service1290380, Function1290380, Lock, Ask1290380, a_owner, a_service: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <memory>

class Service1290380;

class Owner1290380
{
public:
    // Gives a shared pointer to the service, which is empty when there is none; called but not reconstructed here (0x1306f00).
    static std::shared_ptr<Service1290380> Lock(Owner1290380* a_owner);

    // Asks the service, when there is one; false otherwise.
    bool Function1290380();
};

// Called but not reconstructed here (0x1308f40).
bool Ask1290380(Service1290380* a_service);
