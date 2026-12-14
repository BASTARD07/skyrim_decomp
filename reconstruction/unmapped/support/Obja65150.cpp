// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// papyrus__Weather, GetCurrentWeatherTransition_1409B7180, papyrus, Weather, GetCurrentWeatherTransition: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address papyrus__Weather::GetCurrentWeatherTransition_1409B7180; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0xa65150 Obja65150::Functiona65150
// CI hash: 0xa65150 ?Functiona65150@Obja65150@@QEAAMXZ
// Adapted bodies: none.
#include "Obja65150.h"

float Obja65150::Functiona65150()
{
    PtrAa65150* const result = Callee1c7d00();
    return result->unk1B8;
}
