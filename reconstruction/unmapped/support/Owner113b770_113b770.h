// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing.
// Owner113b770, Function113b770, Function113b7a0, Function113bf70, a_fifth, a_fourth, a_object, a_second, a_sixth, a_third: GUESS(low) STANDIN; the class is a guess from the place and the shape of the two functions; the function they call is not reconstructed here
#pragma once

#include <cstdint>

// Called but not reconstructed here (0x113bf70).
std::int32_t Function113bf70(void* a_object, void* a_second, void* a_third, std::int32_t a_fourth, void* a_fifth, std::int32_t a_sixth);

// Two ways to call the function above; each leaves out other arguments and returns 0 for a null object.
class Owner113b770
{
public:
    static std::int32_t Function113b770(void* a_object, void* a_second, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113b7a0(void* a_object, void* a_second, void* a_third);
};
