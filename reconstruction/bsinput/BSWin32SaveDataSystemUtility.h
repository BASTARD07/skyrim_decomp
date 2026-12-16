// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header skyrim_shared/saveload/BSSaveDataSystemUtility.h for
// BSSaveDataSystemUtility.
// BSWin32SaveDataSystemUtility, BSWin32SaveDataSystemUtility::CreateSaveDirectory, BSWin32SaveDataSystemUtility::PrepareFileSavePath, BSWin32SaveDataSystemUtility::Unk_05, BSWin32SaveDataSystemUtility::Unk_06, BSWin32SaveDataSystemUtility::Unk_07, BSWin32SaveDataSystemUtility::Unk_08, BSWin32SaveDataSystemUtility::Unk_09, BSWin32SaveDataSystemUtility::Unk_0C, BSWin32SaveDataSystemUtility::Unk_11: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSWin32SaveDataSystemUtility::Function159aa60: GUESS(low)
// Function159aa60 signature: GUESS(low); inferred from the measured arguments
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim_shared/saveload/BSSaveDataSystemUtility.h"

class BSWin32SaveDataSystemUtility : public BSSaveDataSystemUtility
{
public:
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI) ;  // 01
    virtual errno_t PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI) ;  // 02
    virtual void Unk_05(void) ;  // 05
    virtual void Unk_06(void) ;  // 06
    virtual bool Unk_07() ;  // 07
    virtual bool Unk_08() ;  // 08
    virtual void Unk_09(void) ;  // 09
    virtual void Unk_0C(void) ;  // 0C
    virtual void Unk_11(void) ;  // 11
    void Function159aa60(const char* a_fileName, char* a_dst);  // compared: 0x159aa60
};
static_assert(sizeof(BSWin32SaveDataSystemUtility) == 0x228, "BSWin32SaveDataSystemUtility size");

