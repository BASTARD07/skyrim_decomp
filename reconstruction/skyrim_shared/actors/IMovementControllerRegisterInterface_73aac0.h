// Source exposure: mixed (pinned image listing and CrashLogger PDB names).
// Code origin: the interface shared by the Character destructor entries.
// IMovementControllerRegisterInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// IMovementControllerRegisterInterface::unk08: GUESS(low)
#pragma once

#include <cstdint>

class IMovementControllerRegisterInterface
{
public:
    virtual ~IMovementControllerRegisterInterface();  // 00
    std::uint64_t unk08;                              // 08
};
