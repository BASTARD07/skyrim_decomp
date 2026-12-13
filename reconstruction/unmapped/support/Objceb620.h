// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objceb620, Objceb620::Functionceb620, g_unkceb620_0, g_unkceb620_1, Member0_ceb620, Calleeceb4a0, Callee15a743c, a_arg1, Member1_ceb620, Objceb620::unk00, Objceb620::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objceb620;

struct Member0_ceb620
{
};

struct Member1_ceb620
{
};

extern Member1_ceb620 g_unkceb620_0;
extern std::uint64_t g_unkceb620_1;

void Calleeceb4a0(Member0_ceb620*);  // callee at 0xceb4a0, declared only
void Callee15a743c(Objceb620*, std::uint32_t);  // callee at 0x15a743c, declared only

// A partial view of the class that owns the function.
class Objceb620
{
public:
    Objceb620& Functionceb620(std::uint32_t a_arg1);

    Member1_ceb620* unk00;  // 00
    Member0_ceb620 unk08;  // 08
};
