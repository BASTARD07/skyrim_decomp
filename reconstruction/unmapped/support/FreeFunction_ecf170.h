// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// ArchiveSearch_ecf090, ExtensionIndex_ecf090, ExtensionTable_ecf090, g_extensionTable331b540, FindIndex_ed2250, t_lastIndex, t_lastExtension, BSResource, ID_ed3e80: declared and labelled in the included FreeFunction_ecf090.h
// LookUp_ecd7b0, FindFile_ecf170, a_index, a_id, a_stream, a_path, a_extension, index, id, search: GUESS(low)
#pragma once

#include "FreeFunction_ecf090.h"

void LookUp_ecd7b0(ExtensionIndex_ecf090* a_index, const BSResource::ID& a_id, void* a_stream);  // callee at 0xecd7b0, declared only

void FindFile_ecf170(const char* a_path, void* a_stream);  // compared: 0xecf170
