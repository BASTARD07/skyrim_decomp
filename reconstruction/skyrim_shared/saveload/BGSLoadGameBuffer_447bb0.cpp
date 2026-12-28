// Source exposure: mixed (community declarations, CrashLogger PDB names and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x447bb0 BGSLoadGameBuffer::LoadSavedObject
// Adapted bodies: none
#include "BGSLoadGameBuffer_447bb0.h"

// Reads the presence flag, then the name of the saved class; the factory makes an object of that
// class and the object reads its own state from this buffer.
SavedObject* BGSLoadGameBuffer::LoadSavedObject()
{
    SavedObject* result = nullptr;
    bool hasObject;
    LoadDataEndian(&hasObject, 1, 1);
    if (hasObject) {
        BSFixedString name;
        ReadBSFixedString(name);
        SavedObjectFactory* factory = GetFactoryTable()->Find(name);
        SavedObject* object = factory ? factory->Create() : nullptr;
        object->LoadGame(this);
        result = object;
    }
    return result;
}
