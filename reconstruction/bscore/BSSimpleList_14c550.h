// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: the list implementation in BSSimpleList_309d30.h is adapted from the sibling list header.
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:49
// Cross-check only, nothing adapted from it: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 has the same RemoveAll loop
// Adapted bodies: BSSimpleList::~BSSimpleList and RemoveAll in BSSimpleList_309d30.h.
// BSSimpleList, m_item, m_pkNext, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
// Unk14c550Item: GUESS(low); the element type is unknown, only that it is a pointer
#pragma once

#include "BSSimpleList_309d30.h"

struct Unk14c550Item;
