// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x953660 MagicMenu::Function953660
// MagicMenu, MagicMenu::Function953660, unk18: GUESS(low)
// MagicMenu953660_Item, unk30: GUESS(low)
// MagicMenu953660_Result, unk18: GUESS(low)
// MagicMenu953660_Target, unk1A: GUESS(low)
// Callee956c10, g_unk20bb238, g_string1b58f80: GUESS(low)
// Callee1537e0: CRASHLOGGER_PDB(59818@2026.10.24); name MagicSystem::GetCannotCastString
// Callee991a30: CRASHLOGGER_PDB(59818@2026.10.24); name ShowNotification
// g_playerSingleton_3230778: CRASHLOGGER_PDB(59818@2026.10.24); name PlayerCharacter::singleton
#pragma once

#include <cstddef>
#include <cstdint>

struct MagicMenu953660_Item
{
	std::uint8_t unk00[0x30];
	void* unk30;  // 30
};
static_assert(offsetof(MagicMenu953660_Item, unk30) == 0x30, "MagicMenu953660_Item::unk30 offset");

struct MagicMenu953660_Target
{
	std::uint8_t unk00[0x1A];
	std::uint8_t unk1A;  // 1A
};
static_assert(offsetof(MagicMenu953660_Target, unk1A) == 0x1A, "MagicMenu953660_Target::unk1A offset");

struct MagicMenu953660_Result
{
	std::uint8_t unk00[0x18];
	MagicMenu953660_Target* unk18;  // 18
};
static_assert(offsetof(MagicMenu953660_Result, unk18) == 0x18, "MagicMenu953660_Result::unk18 offset");

MagicMenu953660_Result* Callee956c10(void* a_arg);  // callee at 0x956c10
const char* Callee1537e0(std::uint32_t a_reason);  // callee at 0x1537e0
void Callee991a30(void* a_arg0, const char* a_arg1, std::uint8_t a_arg2);  // callee at 0x991a30

extern void* g_playerSingleton_3230778;  // 0x3230778
extern void* g_unk20bb238;  // 0x20bb238
extern const char g_string1b58f80[];  // 0x1b58f80

class MagicMenu
{
public:
	std::uint8_t unk00[0x18];
	MagicMenu953660_Item* unk18;  // 18

	void Function953660();  // compared at RVA 0x953660
};
static_assert(offsetof(MagicMenu, unk18) == 0x18, "MagicMenu::unk18 offset");
