// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0xf8d320 BSTreadTransfInterpolator::Functionf8d320
// CI hash: 0xf8d320 ??_ETreadTransformEntry@@QEAAPEAXI@Z
// Adapted bodies: none
// TreadTransformEntry, fixedString: GUESS(low); the 0x48-byte array element, its fixed string at 0x40
// BSFixedString::~BSFixedString: GUESS(low) STANDIN; declaration only, body out of unit
// BSTreadTransfInterpolator, Links: GUESS(low) STANDIN; owner view used only to emit the element vector deleting destructor
#include "BSTreadTransfInterpolator_f8d320.h"

BSTreadTransfInterpolator::~BSTreadTransfInterpolator()
{
    delete[] Links;
}

TreadTransformEntry::~TreadTransformEntry()
{
}
