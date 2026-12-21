// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; callee names also from the CrashLogger PDB.
// MagicFavorites, MagicFavorites::SetFavorite, MagicFavorites::RemoveFavorite, MagicItemList::Update_Impl, PlaySound: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicMenu, MagicItemList, MagicEntry, Function954710, Function956c10, Function956d10, Function951230, Function987240, unk00, unk18, m_itemList, g_magicFavorites, g_playerCharacter, kFavoriteSoundName: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class MagicEntry
{
public:
    std::uint8_t unk00[0x18];
    void*        unk18; // 18

    std::uint32_t Function956d10();
};
static_assert(offsetof(MagicEntry, unk18) == 0x18, "MagicEntry::unk18 offset");

class MagicItemList
{
public:
    MagicEntry* Function956c10();
    void        Update_Impl(void* a_player);
};

class MagicFavorites
{
public:
    bool Function951230(void* a_form);
    void SetFavorite(void* a_form);
    void RemoveFavorite(void* a_form);
};

void PlaySound(const char* a_name);
void Function987240(std::uint32_t a_flag);

extern MagicFavorites* g_magicFavorites;
extern void*           g_playerCharacter;
extern const char      kFavoriteSoundName[];

class MagicMenu
{
public:
    std::uint8_t   unk00[0x30];
    MagicItemList* m_itemList; // 30

    void Function954710();
};
static_assert(offsetof(MagicMenu, m_itemList) == 0x30, "MagicMenu::m_itemList offset");
