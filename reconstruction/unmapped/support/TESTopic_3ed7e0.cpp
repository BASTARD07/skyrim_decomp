// Source exposure: mixed (CrashLogger PDB names and layout; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ed7e0 TESTopic::ctor
// CI hash: 0x3ed7e0 ??0TESTopic@@QEAA@H@Z
// Adapted bodies: none
#include "TESTopic_3ed7e0.h"

// Initializes the dialogue topic bases, default priority/data fields, and form type.
TESTopic::TESTopic(std::int32_t a_dialogueType) :
    ownerBranch(nullptr),
    ownerQuest(nullptr),
    topicInfos(nullptr),
    numTopicInfos(0),
    firstFileOffset(0),
    formEditorId{ nullptr }
{
    topicData = {};
    priorityAndJournalIndex = 0x32000000u;
    topicData.dialogueType = static_cast<std::uint8_t>(a_dialogueType);
    formType = 0x4Bu;
}
