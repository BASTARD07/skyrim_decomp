// Source exposure: mixed (community declarations; momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the executable's run-time type information; fo4-private through the merged unit of 0x145af0; skyrim_shared/forms/ConcreteFormFactory.h and skyrim_shared/forms/ConcreteFormFactory_268480.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the constructor and InitializeData repeat the merged units of 0x1457e0 and 0x145af0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x145480 ConcreteFormFactory<AlchemyItem, 46>::CreateImpl
// CI hash: 0x145480 ?CreateImpl@?$ConcreteFormFactory@VAlchemyItem@@$0CO@@@UEAAPEAVTESForm@@XZ
// Labels: ConcreteFormFactory_145480.h.
// Adapted bodies: AlchemyItem::AlchemyItem and InitializeData in the header, from the merged units of 0x1457e0 (skyrim_shared/magic/AlchemyItem_1457e0.cpp) and 0x145af0 (skyrim_shared/magic/AlchemyItem_145af0.cpp); AlchemyItem::AlchemyItem is also treated as adapted from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140060000_9_f4.cpp:239 (CC0-1.0), which has a body of the same shape
#include "ConcreteFormFactory_145480.h"

// Creates an alchemy item on the game's heap; gives null when the heap has no room.
template TESForm* ConcreteFormFactory<AlchemyItem, 46>::CreateImpl();
