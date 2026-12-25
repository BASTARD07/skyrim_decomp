// Source exposure: mixed (the pinned image listing; through ActorValueInfo.h and FreeFunction_445370.h, community declarations and a CrashLogger PDB name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: written from the pinned image listing; independent reconstruction.
// 0x443660 Function443660
// Adapted bodies: none
// Function443660, Function445550: GUESS(low)
// a_id, a_name, a_table, a_type, Function41db50, info: GUESS(low)
// ActorValueInfo, sub_1403E3BD0: from skyrim_shared/actors/ActorValueInfo.h, labelled there
// SlotTable_445370, g_flag_31e7760: from unmapped/support/FreeFunction_445370.h, labelled there
// kText_41db80, kText_41dc30, kText_41dc40, kText_6860b0, kText_6c9f20, kText_17e0048, kText_17e00c0, kText_17e00d0, kText_17e3538, kText_17e3560, kText_17e3588, kText_17e35b0, kText_17e35d8, kText_17ec080, kText_17f85e0, kText_1856154, kText_18628a0, kText_18a5f20, kText_18a63d8, kText_18a7a7c, kText_18acab0, kText_18c2990, kText_18c29a0, kText_18c29b0, kText_18c29c0, kText_18c29d0, kText_18c29e0, kText_18c29f0, kText_18c29fc, kText_18c2a08, kText_18c2a18, kText_18c2a24, kText_18c2a30, kText_18c2a40, kText_18c2a50, kText_18c2a68, kText_18c2a88, kText_18c2a94, kText_18c2aa0, kText_18c2ab0, kText_18c2ac0, kText_18c2ac8, kText_18c2ad4, kText_18c2ad8, kText_18c2ae0, kText_18c2ae8, kText_18c2af0, kText_18c2b00, kText_18c2b20, kText_18c2b30, kText_18c2b40, kText_18c2b48, kText_18c2b50, kText_18c2b60, kText_18c2b70, kText_18c2b80, kText_18c2b90, kText_18c2ba0, kText_18c2bb0, kText_18c2bc0, kText_18c2bd0, kText_18c2be0, kText_18c2be8, kText_18c2bf8, kText_18c2c08, kText_18c2c18, kText_18c2c28, kText_18c2c38, kText_18c2c48, kText_18c2c58, kText_18c2c68, kText_18c2c78, kText_18c2c90, kText_18c2ca8, kText_18c2cc0, kText_18c2cd8, kText_18c2cf0, kText_18c2d08, kText_18c2d18, kText_18c2d28, kText_18c2d38, kText_18c2d48, kText_18c2d58, kText_18c2d68, kText_18c2d78, kText_18c2d88, kText_18c2d98, kText_18c2da8, kText_18c2db8, kText_18c2dc8, kText_18c2dd8, kText_18c2dec, kText_18c2df4, kText_18c2e00, kText_18c2e10, kText_18c2e20, kText_18c2e30, kText_18c2e40, kText_18c2e50, kText_18c2e60, kText_18c2e70, kText_18c2e80, kText_18c2e90, kText_18c2ea0, kText_18c2eb0, kText_18c2ec8, kText_18c2ed8, kText_18c2ee8, kText_18c2ef8, kText_18c2f10, kText_18c2f28, kText_18c2f40, kText_18c2f58, kText_18c2f68, kText_18c2f80, kText_18c2f98, kText_18c2fb8, kText_18c2fd0, kText_18c2fe0, kText_18c2ff0, kText_18c3000, kText_18c3010, kText_18c3020, kText_18c3030, kText_18c3040, kText_18c3050, kText_18c3060, kText_18c3070, kText_18c3080, kText_18c3090, kText_18c30a0, kText_18c30b0, kText_18c30c0, kText_18c30d0, kText_18c30e0, kText_18c30f0, kText_18c3100, kText_18c3110, kText_18c3120, kText_18c3130, kText_18c3140, kText_18c3150, kText_18c3160, kText_18c3170, kText_18c3180, kText_18c3190, kText_18c31a8, kText_18c31c0, kText_18c31d8, kText_18c31f0, kText_18c3208, kText_18c3220, kText_18c3238, kText_18c3250, kText_18c3268, kText_18c3280, kText_18c3298, kText_18c32b0, kText_18c32c8, kText_18c32e0, kText_18c32f8, kText_18c3310, kText_18c3328, kText_18c3340, kText_18c3350, kText_18c3368, kText_18c3378, kText_18c3390, kText_18c33a8, kText_18c33c0, kText_18c33d0, kText_18c33e8, kText_18c3400, kText_18c3418, kText_18c3430, kText_18c3448, kText_18c3458, kText_18c3468, kText_18c3480, kText_18c3498, kText_18c34b0, kText_18c34c8, kText_18c34e0, kText_18c34f8, kText_18c3510, kText_18c3528, kText_18c3538, kText_18c3548, kText_18c3558, kText_18c3568, kText_18c3578, kText_18c3588, kText_18c3590, kText_18c35a0: GUESS(low)
#pragma once

#include <cstdint>

#include "../../skyrim_shared/actors/ActorValueInfo.h"
#include "FreeFunction_445370.h"

// The names' texts stand in the game's read-only data; each name carries its address.
// guess: a callback handed to one entry; declared only, its body is elsewhere in the game.
void Function41db50();
extern const char kText_41db80[];
extern const char kText_41dc30[];
extern const char kText_41dc40[];
extern const char kText_6860b0[];
extern const char kText_6c9f20[];
extern const char kText_17e0048[];
extern const char kText_17e00c0[];
extern const char kText_17e00d0[];
extern const char kText_17e3538[];
extern const char kText_17e3560[];
extern const char kText_17e3588[];
extern const char kText_17e35b0[];
extern const char kText_17e35d8[];
extern const char kText_17ec080[];
extern const char kText_17f85e0[];
extern const char kText_1856154[];
extern const char kText_18628a0[];
extern const char kText_18a5f20[];
extern const char kText_18a63d8[];
extern const char kText_18a7a7c[];
extern const char kText_18acab0[];
extern const char kText_18c2990[];
extern const char kText_18c29a0[];
extern const char kText_18c29b0[];
extern const char kText_18c29c0[];
extern const char kText_18c29d0[];
extern const char kText_18c29e0[];
extern const char kText_18c29f0[];
extern const char kText_18c29fc[];
extern const char kText_18c2a08[];
extern const char kText_18c2a18[];
extern const char kText_18c2a24[];
extern const char kText_18c2a30[];
extern const char kText_18c2a40[];
extern const char kText_18c2a50[];
extern const char kText_18c2a68[];
extern const char kText_18c2a88[];
extern const char kText_18c2a94[];
extern const char kText_18c2aa0[];
extern const char kText_18c2ab0[];
extern const char kText_18c2ac0[];
extern const char kText_18c2ac8[];
extern const char kText_18c2ad4[];
extern const char kText_18c2ad8[];
extern const char kText_18c2ae0[];
extern const char kText_18c2ae8[];
extern const char kText_18c2af0[];
extern const char kText_18c2b00[];
extern const char kText_18c2b20[];
extern const char kText_18c2b30[];
extern const char kText_18c2b40[];
extern const char kText_18c2b48[];
extern const char kText_18c2b50[];
extern const char kText_18c2b60[];
extern const char kText_18c2b70[];
extern const char kText_18c2b80[];
extern const char kText_18c2b90[];
extern const char kText_18c2ba0[];
extern const char kText_18c2bb0[];
extern const char kText_18c2bc0[];
extern const char kText_18c2bd0[];
extern const char kText_18c2be0[];
extern const char kText_18c2be8[];
extern const char kText_18c2bf8[];
extern const char kText_18c2c08[];
extern const char kText_18c2c18[];
extern const char kText_18c2c28[];
extern const char kText_18c2c38[];
extern const char kText_18c2c48[];
extern const char kText_18c2c58[];
extern const char kText_18c2c68[];
extern const char kText_18c2c78[];
extern const char kText_18c2c90[];
extern const char kText_18c2ca8[];
extern const char kText_18c2cc0[];
extern const char kText_18c2cd8[];
extern const char kText_18c2cf0[];
extern const char kText_18c2d08[];
extern const char kText_18c2d18[];
extern const char kText_18c2d28[];
extern const char kText_18c2d38[];
extern const char kText_18c2d48[];
extern const char kText_18c2d58[];
extern const char kText_18c2d68[];
extern const char kText_18c2d78[];
extern const char kText_18c2d88[];
extern const char kText_18c2d98[];
extern const char kText_18c2da8[];
extern const char kText_18c2db8[];
extern const char kText_18c2dc8[];
extern const char kText_18c2dd8[];
extern const char kText_18c2dec[];
extern const char kText_18c2df4[];
extern const char kText_18c2e00[];
extern const char kText_18c2e10[];
extern const char kText_18c2e20[];
extern const char kText_18c2e30[];
extern const char kText_18c2e40[];
extern const char kText_18c2e50[];
extern const char kText_18c2e60[];
extern const char kText_18c2e70[];
extern const char kText_18c2e80[];
extern const char kText_18c2e90[];
extern const char kText_18c2ea0[];
extern const char kText_18c2eb0[];
extern const char kText_18c2ec8[];
extern const char kText_18c2ed8[];
extern const char kText_18c2ee8[];
extern const char kText_18c2ef8[];
extern const char kText_18c2f10[];
extern const char kText_18c2f28[];
extern const char kText_18c2f40[];
extern const char kText_18c2f58[];
extern const char kText_18c2f68[];
extern const char kText_18c2f80[];
extern const char kText_18c2f98[];
extern const char kText_18c2fb8[];
extern const char kText_18c2fd0[];
extern const char kText_18c2fe0[];
extern const char kText_18c2ff0[];
extern const char kText_18c3000[];
extern const char kText_18c3010[];
extern const char kText_18c3020[];
extern const char kText_18c3030[];
extern const char kText_18c3040[];
extern const char kText_18c3050[];
extern const char kText_18c3060[];
extern const char kText_18c3070[];
extern const char kText_18c3080[];
extern const char kText_18c3090[];
extern const char kText_18c30a0[];
extern const char kText_18c30b0[];
extern const char kText_18c30c0[];
extern const char kText_18c30d0[];
extern const char kText_18c30e0[];
extern const char kText_18c30f0[];
extern const char kText_18c3100[];
extern const char kText_18c3110[];
extern const char kText_18c3120[];
extern const char kText_18c3130[];
extern const char kText_18c3140[];
extern const char kText_18c3150[];
extern const char kText_18c3160[];
extern const char kText_18c3170[];
extern const char kText_18c3180[];
extern const char kText_18c3190[];
extern const char kText_18c31a8[];
extern const char kText_18c31c0[];
extern const char kText_18c31d8[];
extern const char kText_18c31f0[];
extern const char kText_18c3208[];
extern const char kText_18c3220[];
extern const char kText_18c3238[];
extern const char kText_18c3250[];
extern const char kText_18c3268[];
extern const char kText_18c3280[];
extern const char kText_18c3298[];
extern const char kText_18c32b0[];
extern const char kText_18c32c8[];
extern const char kText_18c32e0[];
extern const char kText_18c32f8[];
extern const char kText_18c3310[];
extern const char kText_18c3328[];
extern const char kText_18c3340[];
extern const char kText_18c3350[];
extern const char kText_18c3368[];
extern const char kText_18c3378[];
extern const char kText_18c3390[];
extern const char kText_18c33a8[];
extern const char kText_18c33c0[];
extern const char kText_18c33d0[];
extern const char kText_18c33e8[];
extern const char kText_18c3400[];
extern const char kText_18c3418[];
extern const char kText_18c3430[];
extern const char kText_18c3448[];
extern const char kText_18c3458[];
extern const char kText_18c3468[];
extern const char kText_18c3480[];
extern const char kText_18c3498[];
extern const char kText_18c34b0[];
extern const char kText_18c34c8[];
extern const char kText_18c34e0[];
extern const char kText_18c34f8[];
extern const char kText_18c3510[];
extern const char kText_18c3528[];
extern const char kText_18c3538[];
extern const char kText_18c3548[];
extern const char kText_18c3558[];
extern const char kText_18c3568[];
extern const char kText_18c3578[];
extern const char kText_18c3588[];
extern const char kText_18c3590[];
extern const char kText_18c35a0[];

// guess: sets one entry of the actor value table and gives it back; the flags and texts follow as further arguments.
// guess: declared variadic because the types of those further arguments are not known.
ActorValueInfo* Function445550(SlotTable_445370* a_table, std::uint32_t a_id, const char* a_name, std::uint32_t a_type, ...);

void Function443660(SlotTable_445370* a_table);
