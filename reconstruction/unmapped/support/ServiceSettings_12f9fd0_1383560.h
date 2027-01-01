// Source exposure: mixed (through the included headers: CrashLogger PDB names; this project's unit for 0x13838e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Service1383560, PlainOptional1383560, ServiceSettings1383560: GUESS(low) STANDIN
// a_environment, a_value, value, hasValue, SetFirst, address, name, port, number, kServiceCount, kNotificationService, kCustomEnvironment, kPort, services, environment, text, CustomApiUrl, CustomNotificationUrl, a_service, a_address, notificationUrl, i: GUESS(low)
// FixedText_13838e0, Set, length08, text10, Unk12fc900, Function12fc810, Function12fc900, Unk12fc910, Function12fc910, Fill, a_port, a_number, FixedString_13837b0, AssignFixedString13837b0, Function1383a40, Entry_1383a40, GetApiUrl_128f4e0, GetNotificationUrl_128f570, NameAt1413090: from the included headers, labelled there
#pragma once

#include "../leaves/Unk12fc900_12fc900.h"
#include "../leaves/Unk12fc910_12fc910.h"
#include "FreeFunction_128f4e0.h"
#include "FreeFunction_128f570.h"
#include "FreeFunction_12fc810.h"
#include "FreeFunction_1383a40.h"
#include "FreeFunction_13838e0.h"
#include "ServiceSettings_12f9fd0_1383b90.h"

#include <cstddef>
#include <cstdint>

// A plain value that knows whether it has been set. The merged BSTOptional (ServiceSettings_12f9fd0_1383b90.h) makes its first value with
// placement new, for units of another compiler; plain values need only the assignment.
template <class T>
struct PlainOptional1383560
{
    // Gives the value a new one, or sets the first one.
    PlainOptional1383560& operator=(const T& a_value)
    {
        if (hasValue) {
            value = a_value;
        } else {
            SetFirst(a_value);
        }
        return *this;
    }

    // Sets the first value and notes that there is one.
    void SetFirst(const T& a_value)
    {
        value = a_value;
        hasValue = true;
    }

    T    value;     // 00
    bool hasValue;  // 04
};

// One service. The merged ServiceSetting_12fa000 is this class in two headers: ServiceSettings_12f9fd0.h has its destructor and the number and its
// flag as two members, the included header has the optional number and no destructor. Neither has the constructor, merged as Function1383780,
// or the name as a text with its length; ServiceSettings_12f9fd0.h has the characters as its path.
struct Service1383560
{
    Service1383560();   // callee at 0x1383780
    ~Service1383560();  // callee at 0x12fa000

    FixedString_13837b0                address;        // 000
    FixedText_13838e0                  name;           // 810
    std::uint16_t                      port;           // 920
    PlainOptional1383560<std::int32_t> number;  // 924
};
static_assert(offsetof(Service1383560, number) == 0x924, "Service1383560::number offset");
static_assert(sizeof(Service1383560) == 0x930, "Service1383560 size");

// The settings of all services for one environment. Of the two merged views, both named ServiceSettings_12f9fd0, the one in
// ServiceSettings_12f9fd0.h has the members after the services as plain numbers and the other one has none; neither has the constructor.
class ServiceSettings1383560
{
public:
    explicit ServiceSettings1383560(std::int32_t a_environment);  // compared: 0x1383560

    static constexpr std::size_t   kServiceCount = 20;
    static constexpr std::size_t   kNotificationService = 12;  // guess: from the function that gives its address
    static constexpr std::int32_t  kCustomEnvironment = 8;     // guess: the settings of the program hold its addresses
    static constexpr std::uint16_t kPort = 443;

    Service1383560    services[kServiceCount];  // 0000
    std::int32_t      environment;              // B7C0
    FixedText_13838e0 text;                     // B7C8
};
static_assert(offsetof(ServiceSettings1383560, environment) == 0xB7C0, "ServiceSettings1383560::environment offset");
