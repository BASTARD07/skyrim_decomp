// Source exposure: mixed (pinned image listing and labelled declarations; CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction; names and declarations as labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// SkyrimVM::LoadPapyrus, saveLoadInterface, logger: CRASHLOGGER_PDB(59818@2026.10.24)
// MarkSaveInvalid, CleanupSave: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SaveStorage, SaveLoadInterface, FinishLoad, LoadStorage, ScriptLogger, PostMessage, ReadPapyrusData, ShowLoadMessage, OnCorruptSaveDismissed, g_corruptSaveMessage, g_confirmButton, MessageCallback: GUESS(low)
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

class LoadStorage;
using MessageCallback = void(unsigned int);
void OnCorruptSaveDismissed(unsigned int button);
void ShowLoadMessage(const char* message, MessageCallback* callback, unsigned int context,
    unsigned int style, unsigned int priority, const char* button, const char* cancel);
extern const char* g_corruptSaveMessage;
extern const char* g_confirmButton;

class SkyrimVM
{
public:
    void LoadPapyrus(LoadStorage* storage);
    bool ReadPapyrusData(LoadStorage* storage, bool& corrupt);

    std::uint8_t reserved000[0x218];
    SaveLoadInterface* saveLoadInterface; // 218
    std::uint8_t reserved220[0x68];
    ScriptLogger logger; // 288
};
