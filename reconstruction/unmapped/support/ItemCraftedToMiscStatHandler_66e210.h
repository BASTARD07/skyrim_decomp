// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ItemCraftedToMiscStatHandler: CRASHLOGGER_PDB(59818@2026.10.24)
// CraftedFormBase, CraftedFormBase::unk08, CraftedFormBase::formType, CraftedFormBase::IsPoison, ItemCraftedEvent, ItemCraftedEvent::item, ItemCraftedEvent::improved, ItemCraftedEvent::enchanted, ItemCraftedEvent::magicItem, MiscStatEntry, IncrementMiscStat, g_statEnchanted, g_statWeaponMade, g_statWeaponImproved, g_statArmorMade, g_statArmorImproved, g_statPotions, g_statPoisons, g_statMagicItems, ItemCraftedToMiscStatHandler::ProcessEvent, a_event, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class CraftedFormBase
{
public:
    virtual ~CraftedFormBase();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual bool IsPoison() const;  // 61 (+0x308)

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(CraftedFormBase, formType) == 0x1A, "CraftedFormBase::formType offset");

struct ItemCraftedEvent
{
    CraftedFormBase* item;   // 00
    std::uint8_t improved;   // 08
    std::uint8_t enchanted;  // 09
    std::uint8_t magicItem;  // 0A
};
static_assert(offsetof(ItemCraftedEvent, improved) == 0x08, "ItemCraftedEvent::improved offset");
static_assert(offsetof(ItemCraftedEvent, enchanted) == 0x09, "ItemCraftedEvent::enchanted offset");
static_assert(offsetof(ItemCraftedEvent, magicItem) == 0x0A, "ItemCraftedEvent::magicItem offset");

struct MiscStatEntry
{
    const char* name;  // 00
};

void IncrementMiscStat(MiscStatEntry* a_stat, bool a_flag);

extern MiscStatEntry g_statEnchanted;
extern MiscStatEntry g_statWeaponMade;
extern MiscStatEntry g_statWeaponImproved;
extern MiscStatEntry g_statArmorMade;
extern MiscStatEntry g_statArmorImproved;
extern MiscStatEntry g_statPotions;
extern MiscStatEntry g_statPoisons;
extern MiscStatEntry g_statMagicItems;

class ItemCraftedToMiscStatHandler
{
public:
    virtual ~ItemCraftedToMiscStatHandler();
    virtual std::uint32_t ProcessEvent(const ItemCraftedEvent* a_event, void* a_source);
};
