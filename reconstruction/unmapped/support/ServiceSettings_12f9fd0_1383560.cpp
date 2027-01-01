// Source exposure: mixed (through the included headers: CrashLogger PDB names; this project's unit for 0x13838e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: Fill, from ServiceSettings_12f9fd0::Fill (ServiceSettings_12f9fd0_1383b90.cpp), and the loop over the names, from Owner_13838e0::Function13838e0 (FreeFunction_13838e0.cpp), both in unmapped/support
// 0x1383560 ServiceSettings1383560::ServiceSettings1383560
#include "ServiceSettings_12f9fd0_1383560.h"

// guess: returns the address of the services that the settings of the program hold.
static inline const char* CustomApiUrl()
{
    return reinterpret_cast<const char*>(reinterpret_cast<Unk12fc900*>(Function12fc810())->Function12fc900());
}

// guess: returns the address for notifications that the settings of the program hold.
static inline const char* CustomNotificationUrl()
{
    return reinterpret_cast<const char*>(reinterpret_cast<Unk12fc910*>(Function12fc810())->Function12fc910());
}

// Sets the address, the port and the number of a service.
static inline void Fill(Service1383560& a_service, const char* a_address, std::uint16_t a_port, std::int32_t a_number)
{
    AssignFixedString13837b0(a_service.address, a_address);
    a_service.port = a_port;
    a_service.number = a_number;
}

// Gives all services the address of the environment, one of them an address of its own, and then every service its name.
ServiceSettings1383560::ServiceSettings1383560(std::int32_t a_environment) :
    environment(a_environment)
{
    text.length08 = 0;
    text.text10[0] = 0;

    const std::uint16_t port = kPort;
    const char*         notificationUrl;
    if (a_environment == kCustomEnvironment) {
        Function1383a40(reinterpret_cast<Entry_1383a40*>(services), CustomApiUrl(), port);
        notificationUrl = CustomNotificationUrl();
    } else {
        Function1383a40(reinterpret_cast<Entry_1383a40*>(services), GetApiUrl_128f4e0(a_environment), port);
        notificationUrl = GetNotificationUrl_128f570(a_environment);
    }
    Fill(services[kNotificationService], notificationUrl, port, 1);

    for (std::size_t i = 0; i < kServiceCount; ++i) {
        services[i].name.Set(NameAt1413090(static_cast<int>(i)));
    }
}
