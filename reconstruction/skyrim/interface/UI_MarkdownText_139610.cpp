// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0x139610 UI_MarkdownText::`scalar deleting destructor'
// CI hash: 0x139610 ??_GUI_MarkdownText@@UEAAPEAXI@Z
// Adapted bodies: none
#include "UI_MarkdownText_139610.h"

UI_MarkdownText::~UI_MarkdownText()
{
    Function160f280();
}
