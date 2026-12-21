// Source exposure: mixed (CrashLogger PDB declarations and the contributor-owned pack).
// Code origin: original reconstruction written from the pinned image listing; declarations from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// ScriptLocals, ScriptLocals::SetActionFlag, ScriptLocals::actionList, ACTION_OBJECT, BSSimpleList, TESForm: CRASHLOGGER_PDB(59818@2026.10.24)
// ACTION_OBJECT::form, ACTION_OBJECT::flags, BSSimpleList::item, BSSimpleList::next, ScriptLocals::FindAction, ScriptLocals::unk00, ScriptLocals::unk18, a_target, a_fallback, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

struct ACTION_OBJECT
{
    TESForm*      form;   // 00
    std::uint32_t flags;  // 08
};
static_assert(offsetof(ACTION_OBJECT, form) == 0x00, "ACTION_OBJECT::form offset");
static_assert(offsetof(ACTION_OBJECT, flags) == 0x08, "ACTION_OBJECT::flags offset");

template <class T>
struct BSSimpleList
{
    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<ACTION_OBJECT*>) == 0x10, "BSSimpleList size");

class ScriptLocals
{
public:
    ACTION_OBJECT* FindAction(TESForm* a_target, bool a_fallback) const
    {
        ACTION_OBJECT* fallback = nullptr;
        for (BSSimpleList<ACTION_OBJECT*>* node = actionList; node && node->item; node = node->next)
        {
            if (node->item->form == a_target)
            {
                return node->item;
            }
            else if (a_fallback && !node->item->form)
            {
                fallback = node->item;
            }
        }
        return fallback;
    }

    // Sets a_flag on the action matching a_target (or fallback null-form action) and on the null-form action.
    bool SetActionFlag(TESForm* a_target, std::uint32_t a_flag);  // compared: 0x341a90

    std::uint8_t                  unk00[0x10];  // 00
    BSSimpleList<ACTION_OBJECT*>* actionList;   // 10
    std::uint8_t                  unk18[0x10];  // 18
};
static_assert(offsetof(ScriptLocals, actionList) == 0x10, "ScriptLocals::actionList offset");
static_assert(sizeof(ScriptLocals) == 0x28, "ScriptLocals size");
