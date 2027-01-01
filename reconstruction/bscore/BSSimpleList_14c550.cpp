// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: adapted from the sibling list header, then checked against the image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x14c550 BSSimpleList<Unk14c550Item*>::~BSSimpleList
// CI hash: 0x14c550 ??1?$BSSimpleList@PEAUUnk14c550Item@@@@QEAA@XZ
// Adapted bodies: BSSimpleList::~BSSimpleList, RemoveAll (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66, :49), in BSSimpleList_309d30.h.
// BSSimpleList::~BSSimpleList, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
#include "BSSimpleList_14c550.h"

template BSSimpleList<Unk14c550Item*>::~BSSimpleList();
