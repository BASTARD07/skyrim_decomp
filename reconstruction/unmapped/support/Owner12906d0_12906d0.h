// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x1290380 (unmapped/support/Owner1290380_1290380): source copied, the class names and the called function replaced.
// Owner12906d0, Service12906d0, Function12906d0, Lock, Ask12906d0, a_owner, a_service: GUESS(low) STANDIN; only what the code uses is declared
#pragma once

#include <memory>

class Service12906d0;

class Owner12906d0
{
public:
    // Gives a shared pointer to the service, which is empty when there is none; called but not reconstructed here (0x1306f00).
    static std::shared_ptr<Service12906d0> Lock(Owner12906d0* a_owner);

    // Asks the service, when there is one; false otherwise.
    bool Function12906d0();
};

// Called but not reconstructed here (0x1308dc0).
bool Ask12906d0(Service12906d0* a_service);
