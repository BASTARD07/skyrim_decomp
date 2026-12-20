// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of 0x113b770 (unmapped/support/Owner113b770_113b770): source copied, the class name and the called function replaced.
// Owner113ba40, Function113ba40, Function113ba70, Function113c2a0, a_fifth, a_fourth, a_object, a_second, a_sixth, a_third: GUESS(low) STANDIN; the class is a guess from the place and the shape of the two functions; the function they call is not reconstructed here
#pragma once

#include <cstdint>

// Called but not reconstructed here (0x113c2a0).
std::int32_t Function113c2a0(void* a_object, void* a_second, void* a_third, std::int32_t a_fourth, void* a_fifth, std::int32_t a_sixth);

// Two ways to call the function above; each leaves out other arguments and returns 0 for a null object.
class Owner113ba40
{
public:
    static std::int32_t Function113ba40(void* a_object, void* a_second, void* a_fifth, std::int32_t a_sixth);
    static std::int32_t Function113ba70(void* a_object, void* a_second, void* a_third);
};
