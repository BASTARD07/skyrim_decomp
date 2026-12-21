// Source exposure: mixed (CrashLogger PDB names; compared function from the pinned image).
// Code origin: original reconstruction for this project.
// SPDX-License-Identifier: CC0-1.0
// TESIdleForm, TESCondition, TESCondition::IsTrue: CRASHLOGGER_PDB(59818@2026.10.24)
// IdleEventString, TESIdleFormList, TESIdleFormResultList, IdleQueryData, HasValue, Append, TryGet, CollectMatchingIdles, head, data, unk00, items, unk10, count, subject, results, target, conditions, unk28, children, unk38, eventName, unk58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class TESIdleForm;

struct TESCondition
{
    bool IsTrue(void* subject, void* target);

    void* head;
};
static_assert(sizeof(TESCondition) == 0x08, "TESCondition size");

struct IdleEventString
{
    int HasValue();

    const char* data;
};
static_assert(sizeof(IdleEventString) == 0x08, "IdleEventString size");

struct TESIdleFormList
{
    bool TryGet(std::uint32_t index, TESIdleForm*& out) const
    {
        if (index >= count) {
            return false;
        }
        out = items[index];
        return true;
    }

    std::uint8_t unk00[0x08];
    TESIdleForm** items;
    std::uint32_t unk10;
    std::uint32_t count;
};
static_assert(offsetof(TESIdleFormList, items) == 0x08, "TESIdleFormList::items offset");
static_assert(offsetof(TESIdleFormList, count) == 0x14, "TESIdleFormList::count offset");

struct TESIdleFormResultList
{
    void Append(TESIdleForm** item);
};

struct IdleQueryData
{
    void* subject;
    TESIdleFormResultList* results;
    void* target;
};
static_assert(offsetof(IdleQueryData, subject) == 0x00, "IdleQueryData::subject offset");
static_assert(offsetof(IdleQueryData, results) == 0x08, "IdleQueryData::results offset");
static_assert(offsetof(IdleQueryData, target) == 0x10, "IdleQueryData::target offset");

class TESIdleForm
{
public:
    static void CollectMatchingIdles(TESIdleForm* idle, IdleQueryData* query);  // compared: 0x3ba220

    std::uint8_t unk00[0x20];
    TESCondition conditions;
    std::uint8_t unk28[0x08];
    TESIdleFormList* children;
    std::uint8_t unk38[0x18];
    IdleEventString eventName;
    std::uint8_t unk58[0x10];
};
static_assert(offsetof(TESIdleForm, conditions) == 0x20, "TESIdleForm::conditions offset");
static_assert(offsetof(TESIdleForm, children) == 0x30, "TESIdleForm::children offset");
static_assert(offsetof(TESIdleForm, eventName) == 0x50, "TESIdleForm::eventName offset");
static_assert(sizeof(TESIdleForm) == 0x68, "TESIdleForm size");
