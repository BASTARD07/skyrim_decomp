// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// BSExtraDataList::RemoveExtraDataByType: CRASHLOGGER_PDB(59818@2026.10.24)
// BSExtraDataList, Function16e830: GUESS(low)
#pragma once

#include <cstdint>
#include "ExtraDataList_2ff700.h"

class BSExtraDataList
{
public:
    void RemoveExtraDataByType(std::uint32_t a_type);
    void Function16e830(std::uint8_t a_type);
};
