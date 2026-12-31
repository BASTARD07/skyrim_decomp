// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original declarations with labelled names and interface order.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTSmartPointer, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer::pointer: GUESS(low)
#pragma once

#include "../bscore/BSFixedString.h"

template <class T>
class BSTSmartPointer
{
public:
    T* get() const noexcept { return pointer; }
    T* operator->() const noexcept { return pointer; }

private:
    T* pointer;  // 000
};
