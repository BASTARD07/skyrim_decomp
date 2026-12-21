// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM::SavePapyrusVM, saveLoadInterface, logger: CRASHLOGGER_PDB(59818@2026.10.24)
// MarkSaveInvalid, CleanupSave: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveStorage, SaveLoadInterface, FinishLoad, ScriptLogger, PostMessage, SaveSettings, g_saveSettings, deferCleanup, WriteInvalidMarker, IsFrozen, WritePapyrusData: GUESS(low)
#pragma once

#include <cstdint>

class ScriptLogger
{
public:
    void PostMessage(const char* message, int severity);
};

class SaveStorage;
class SaveLoadInterface
{
public:
    virtual ~SaveLoadInterface();
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void MarkSaveInvalid(SaveStorage* storage) = 0;
    virtual void Slot04() = 0;
    virtual void CleanupSave() = 0;
    virtual void FinishLoad() = 0;
};

class SaveStorage
{
public:
    void WriteInvalidMarker(std::uint16_t marker);
};

struct SaveSettings
{
    std::uint8_t reserved000[0x120];
    bool deferCleanup; // 120
};

extern SaveSettings* g_saveSettings;

class SkyrimVM
{
public:
    void SavePapyrusVM(SaveStorage* storage);
    bool IsFrozen();
    bool WritePapyrusData(SaveStorage* storage, bool deferCleanup);

    std::uint8_t reserved000[0x218];
    SaveLoadInterface* saveLoadInterface; // 218
    std::uint8_t reserved220[0x68];
    ScriptLogger logger; // 288
};
