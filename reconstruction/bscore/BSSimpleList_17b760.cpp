// Source exposure: mixed (sibling game-code declarations; the pinned image listing).
// Code origin: adapted from the sibling list header, then checked against the image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x17b760 BSSimpleList<Unk17b760Item*>::~BSSimpleList
// CI hash: 0x17b760 ??1?$BSSimpleList@PEAUUnk17b760Item@@@@QEAA@XZ
// Adapted bodies: BSSimpleList::~BSSimpleList, RemoveAll (fo4-private@1b765c70 src/BSCore/BSSimpleList.h:66, :49), in BSSimpleList_309d30.h.
// BSSimpleList::~BSSimpleList, RemoveAll: SIBLING(fo4-private@1b765c70, author-permission)
#include "BSSimpleList_17b760.h"

template BSSimpleList<Unk17b760Item*>::~BSSimpleList();
