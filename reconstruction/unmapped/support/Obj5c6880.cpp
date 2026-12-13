// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkyrimScript, StoryEventArguments_SkyrimScript, LocationStoryEventArgConverter_SkyrimScript, A0xd7d22f7b, RefStoryEventArgConverter_SkyrimScript, EmptyStoryEventArgConverter_SkyrimScript, EmptyStoryEventArgConverter_, Func1, StoryEventArguments, LocationStoryEventArgConverter, RefStoryEventArgConverter, EmptyStoryEventArgConverter: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address SkyrimScript::StoryEventArguments_SkyrimScript::LocationStoryEventArgConverter_SkyrimScript::A0xd7d22f7b::RefStoryEventArgConverter_SkyrimScript::A0xd7d22f7b::RefStoryEventArgConverter_SkyrimScript::A0xd7d22f7b::EmptyStoryEventArgConverter_SkyrimScript::A0xd7d22f7b::EmptyStoryEventArgConverter_SkyrimScript::A0xd7d22f7b::EmptyStoryEventArgConverter_::Func1; the placeholder class models only the fields this function touches,
// so its size is not CrashLogger's. Where CrashLogger's prototype or size differs from what the function reads,
// writes, takes and returns, the function is followed (the address may be a derived class's or shared code).
// 0x5c6880 Obj5c6880::Function5c6880
// CI hash: 0x5c6880 ?Function5c6880@Obj5c6880@@QEAAX_K0@Z
// Adapted bodies: none.
#include "Obj5c6880.h"

void Obj5c6880::Function5c6880(std::uint64_t a_arg1, std::uint64_t a_arg2)
{
    const auto result = Callee5d26e0(a_arg2);
    Callee5baed0(this, a_arg1, a_arg2);
    Callee38cff0(0x1F, a_arg1, unk40, result, &unk98);
}
