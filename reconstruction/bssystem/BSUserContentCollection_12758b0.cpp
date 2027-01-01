// Source exposure: mixed (the pinned image listing; the image's run-time type information; the declarations and bodies of the included merged headers, as their labels say).
// Code origin: original reconstruction from the pinned image listing; the class follows the merged unmapped/support/CollectionListHandler_132f940.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// 0x12758b0 BSPlatform::BSUserContentCollection::operator=
// CI hash: 0x12758b0 ??4BSUserContentCollection@BSPlatform@@QEAAAEAV01@AEBV01@@Z
// Adapted bodies: none
#include "BSUserContentCollection_12758b0.h"

// Copies every member but the two values at F0 and F8. The two arrays of entries are emptied and then filled entry by entry, each
// entry by way of a temporary.
BSPlatform::BSUserContentCollection& BSPlatform::BSUserContentCollection::operator=(const BSUserContentCollection& a_other)
{
    if (this != &a_other) {
        unk08 = a_other.unk08;
        unk18 = a_other.unk18;
        unk28 = a_other.unk28;
        unk38 = a_other.unk38;
        unk48 = a_other.unk48;
        unk58 = a_other.unk58;
        unk68 = a_other.unk68;
        unk78 = a_other.unk78;
        unk88 = a_other.unk88;
        unk90 = a_other.unk90;
        unkA0 = a_other.unkA0;
        unkB0 = a_other.unkB0;
        unkD8 = a_other.unkD8;
        unkD9 = a_other.unkD9;
        unkDA = a_other.unkDA;
        unkDB = a_other.unkDB;
        unkDC = a_other.unkDC;
        unkDD = a_other.unkDD;
        unkDE = a_other.unkDE;
        unkDF = a_other.unkDF;
        unkE0 = a_other.unkE0;
        unkE1 = a_other.unkE1;
        unkE2 = a_other.unkE2;
        unkE3 = a_other.unkE3;
        unkE4 = a_other.unkE4;
        unkE5 = a_other.unkE5;
        unkE8 = a_other.unkE8;
        unkEC = a_other.unkEC;
        unk100 = a_other.unk100;
        unk110 = a_other.unk110;
        a_other.unk120.CopyTo(unk120);
        auto& firstEntries = unk138;
        if (firstEntries.QItems()) {
            firstEntries.DestructItems(0, firstEntries.QSize());
            firstEntries.Free();
            firstEntries.iSize = 0;
        }
        for (std::uint32_t index = 0; index < a_other.unk138.QSize(); ++index) {
            firstEntries.AddUnchecked(TextPairEntry(a_other.unk138.QItems()[index]));
        }
        auto& secondEntries = unk150;
        if (secondEntries.QItems()) {
            secondEntries.DestructItems(0, secondEntries.QSize());
            secondEntries.Free();
            secondEntries.iSize = 0;
        }
        for (std::uint32_t index = 0; index < a_other.unk150.QSize(); ++index) {
            secondEntries.AddUnchecked(TextPairEntry(a_other.unk150.QItems()[index]));
        }
        a_other.unk168.CopyTo(unk168);
        a_other.unk180.CopyTo(unk180);
    }
    return *this;
}
