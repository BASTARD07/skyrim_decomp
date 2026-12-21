// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing.
// 0x953660 MagicMenu::Function953660
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
#include "MagicMenu_953660.h"

void MagicMenu::Function953660()
{
	void* arg = unk18->unk30;
	auto* result = Callee956c10(arg);
	MagicMenu953660_Target* obj;
	if (result) {
		obj = result->unk18;
	} else {
		obj = nullptr;
	}

	const std::uint8_t type = obj->unk1A;
	if (type == 0x16) {
		std::uint32_t reason;
		auto** vtbl = *reinterpret_cast<void***>(g_playerSingleton_3230778);
		using Fn = void (*)(void*, MagicMenu953660_Target*, std::uint32_t, std::uint32_t*);
		reinterpret_cast<Fn>(vtbl[0x110])(g_playerSingleton_3230778, obj, 0u, &reason);  // vtable slot 0x880 / 8
		Callee991a30((void*)Callee1537e0(reason), g_string1b58f80, 1);
		return;
	}
	if (type == 0x77) {
		Callee991a30(g_unk20bb238, g_string1b58f80, 1);
		return;
	}
}
