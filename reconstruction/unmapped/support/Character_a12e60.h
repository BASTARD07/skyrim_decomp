// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character, Character::sub_14095FEF0: CRASHLOGGER_PDB(59818@2026.10.24)
// CharacterIdleProcess, CharacterIdleLog, CharacterIdleLogTable, reserved, report, table, unknown, process, CharacterStartIdle, CharacterReportMissingProcess, g_characterMissingProcess, g_characterMissingIdle, g_characterMissingActor: GUESS(low)
#pragma once

class Character;
struct CharacterIdleProcess;
struct CharacterIdleLog;

struct CharacterIdleLogTable
{
    void (*reserved[2])();
    void (*report)(CharacterIdleLog*, const char*, unsigned, unsigned);
};

struct CharacterIdleLog
{
    const CharacterIdleLogTable* table;
};

class Character
{
public:
    static bool sub_14095FEF0(Character* actor, void* idle, void* target,
                              CharacterIdleLog* log, unsigned stackID);

    unsigned char unknown[0xF8];
    CharacterIdleProcess* process;
};

bool CharacterStartIdle(CharacterIdleProcess*, Character*, unsigned, void*, bool, bool, void*);
void CharacterReportMissingProcess(Character*, const char*, CharacterIdleLog*, unsigned, unsigned);
extern const char g_characterMissingProcess[];
extern const char g_characterMissingIdle[];
extern const char g_characterMissingActor[];
