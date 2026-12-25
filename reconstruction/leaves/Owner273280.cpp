// Source exposure: mixed (pinned-image analysis, sibling source f3_decomp, and community boundary metadata).
// Code origin: adapted from the CC0-1.0 sibling RemoveAll loop cited below. Stamped as a twin of matched 0x17bfd0 (leaves/SimpleListDeletingDtor): source copied, names replaced by placeholders.
// Adapted bodies: RemoveAll (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561
// 0x273280 Owner273280::Trigger273280
// CI hash: 0x273280 ??_G?$BSSimpleList@PEAUTag_273280@@@@QEAAPEAXI@Z
#include "Owner273280.h"

// guess: same compiled code as matched 0x17bf40 apart from relocated fields; its role here is not established.
void Owner273280::Trigger273280(BSSimpleList<Tag_273280*>* p)
{
    delete p;
}
