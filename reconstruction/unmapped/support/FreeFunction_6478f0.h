// Source exposure: mixed (community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the shape follows the merged neighbour FreeFunction_647ba0.
// SPDX-License-Identifier: CC0-1.0
// FixedString_647ba0, SystemFileStorage_647ba0, BSTArray, BSScrapArrayAllocator: declared and labelled in the included headers
// ReadPluginNames, a_file, a_names: GUESS(low)
// g_masterExtension1905728, g_pluginExtension17f6474, g_lightExtension1905730: GUESS(low); as in the merged FreeFunction_6486e0.h
#pragma once

#include "FreeFunction_647ba0.h"

// The three endings of the names of plugin files.
extern const char g_masterExtension1905728[];  // 0x1905728, esm with a dot
extern const char g_pluginExtension17f6474[];  // 0x17f6474, esp with a dot
extern const char g_lightExtension1905730[];  // 0x1905730, esl with a dot

void ReadPluginNames(SystemFileStorage_647ba0& a_file, BSTArray<FixedString_647ba0, BSScrapArrayAllocator>& a_names);  // compared: 0x6478f0
