// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling symbol-file names and community declarations through MemoryManager.h and BSTArray.h, CommonLibSSE-NG).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_increaseLevelMembers, g_skillIncreaseMembers, g_playerInfectedMembers, g_intimidateMembers, g_guardCrimeGoldMembers, g_newVoicePowerMembers, g_criminalCrimeGoldMembers, g_lockPickMembers, g_playerReceivesFavorMembers, g_relationshipChangeMembers, g_playerRemoveItemMembers, g_scriptMembers, g_jailMembers, g_questStartMembers, g_trespassMembers: GUESS(medium); named after the event each array is registered with, or after its members
#pragma once

#include "BGSStoryEventMember_8d130.h"

// The members of each story event.
extern StoryEventMemberArray g_increaseLevelMembers;
extern StoryEventMemberArray g_skillIncreaseMembers;
extern StoryEventMemberArray g_playerInfectedMembers;
extern StoryEventMemberArray g_intimidateMembers;
extern StoryEventMemberArray g_guardCrimeGoldMembers;  // a guard, a crime group, a location and the crime gold
extern StoryEventMemberArray g_newVoicePowerMembers;
extern StoryEventMemberArray g_criminalCrimeGoldMembers;  // a criminal, a guard, a crime group and the crime gold
extern StoryEventMemberArray g_lockPickMembers;
extern StoryEventMemberArray g_playerReceivesFavorMembers;
extern StoryEventMemberArray g_relationshipChangeMembers;  // two characters with their old and new relationship
extern StoryEventMemberArray g_playerRemoveItemMembers;
extern StoryEventMemberArray g_scriptMembers;
extern StoryEventMemberArray g_jailMembers;  // a location, a crime group, the crime gold and the days in jail
extern StoryEventMemberArray g_questStartMembers;
extern StoryEventMemberArray g_trespassMembers;  // the victim, trespasser, location and crime of a trespass
