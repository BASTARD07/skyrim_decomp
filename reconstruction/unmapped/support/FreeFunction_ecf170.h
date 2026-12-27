// Source exposure: mixed (the pinned image listing; through FreeFunction_ecf090.h, the sources those headers name).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// LookUp_ecd7b0, FindFile_ecf170, a_index, a_id, a_stream, a_path, a_extension, index, id, search: GUESS(low)
// ArchiveSearch_ecf090, ExtensionIndex_ecf090, Find, FindIndex_ed2250, g_extensionTable331b540: from unmapped/support/FreeFunction_ecf090.h, labelled there
// ExtensionTable_ecf090, t_lastIndex, t_lastExtension, BSResource, ID_ed3e80: declared and labelled in the included headers
#pragma once

#include "FreeFunction_ecf090.h"

void LookUp_ecd7b0(ExtensionIndex_ecf090* a_index, const BSResource::ID& a_id, void* a_stream);  // callee at 0xecd7b0, declared only

void FindFile_ecf170(const char* a_path, void* a_stream);  // compared: 0xecf170
