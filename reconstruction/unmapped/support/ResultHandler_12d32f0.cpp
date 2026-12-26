// Source exposure: mixed (this project's unit for 0x12f0020; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x12d32f0 ResultHandler_12d32f0::OnFinished
#include "ResultHandler_12d32f0.h"

// Calls a function object.
template <class Function, class Argument>
inline void Invoke(const Function& a_function, Argument&& a_argument)
{
    a_function(std::forward<Argument>(a_argument));
}

// Moves the result out of the caller's object and handles it.
void ResultHandler_12d32f0::OnFinished(Result_12d1760&& a_result)
{
    Invoke(callback, std::move(a_result));
}
