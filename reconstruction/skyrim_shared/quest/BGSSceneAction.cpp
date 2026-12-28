// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original reconstruction from the pinned image listing; type and member declarations from CommonLibSSE-NG.
// Adapted bodies: none
// 0x3ab090 BGSSceneAction::Unk_0B
// 0x3ab120 BGSSceneAction::Unk_10
// 0x3aaf60 BGSSceneAction::ClearFlags
// 0x3ab130 BGSSceneAction::Unk_11
// 0x3aaf20 BGSSceneAction::Unk_02
// CI hash: 0x3aaf20 ?Unk_02@BGSSceneAction@@UEAAXPEAV1@@Z
#include "BGSSceneAction.h"

// Clears the two lowest flags.
void BGSSceneAction::Unk_0B()
{
    flags14 &= 0xfc;
}

// Sets the lowest flag.
void BGSSceneAction::Unk_10()
{
    flags14 |= 1;
}

// Clears the flag word.
void BGSSceneAction::ClearFlags()
{
    flags10 = 0;
}

// Clears the lowest flag, and sets the next one unless the action says that it holds.
void BGSSceneAction::Unk_11()
{
    flags14 &= 0xfe;
    if (!Unk_05()) {
        flags14 |= 2;
    }
}

// The number of an action that has none.
constexpr std::uint32_t kNoNumber = 0xffffffff;

// Keeps the number only when the other action's table has an entry for it.
void BGSSceneAction::Unk_02(BGSSceneAction* a_other)
{
    // NOTE: original stores the number in both cases, also when it stays the same.
    const std::uint32_t number = unknown08;
    if (FindSceneActionEntry(a_other->unknown98, number)) {
        unknown08 = number;
    } else {
        unknown08 = kNoNumber;
    }
}
