// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; fo4-private through the merged unit of 0x145af0; the included shared headers, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the constructor and InitializeData repeat the merged units of 0x1457e0 and 0x145af0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x145480 ConcreteFormFactory<AlchemyItem, 46>::CreateImpl
// CI hash: 0x145480 ?CreateImpl@?$ConcreteFormFactory@VAlchemyItem@@$0CO@@@UEAAPEAVTESForm@@XZ
// Labels: ConcreteFormFactory_145480.h.
// Adapted bodies: AlchemyItem::AlchemyItem and InitializeData in the header, from the merged units of 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp) and 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp)
#include "ConcreteFormFactory_145480.h"

// Creates an alchemy item on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<AlchemyItem, 46>::CreateImpl();
