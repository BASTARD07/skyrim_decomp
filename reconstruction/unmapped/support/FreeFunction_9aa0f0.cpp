// Source exposure: mixed (community declarations; the pinned image listing). Includes bsscaleform/GFxValue.h; declarations of unmapped/leaves/StaticDataReaders.h, leaves/ScriptParseCommands_01.h and bsmain/SettingT_c3a80.h, labelled there
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original, written from the pinned image listing.
// 0x9aa0f0 Function9aa0f0
// CI hash: 0x9aa0f0 ?Function9aa0f0@@YAXAEBVFxDelegateArgs@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
#include "FreeFunction_9aa0f0.h"

// Writes the current and the default value of the options 13 to 18 and 23 to 26 into the entries of the list that the
// movie passed.
void Function9aa0f0(const FxDelegateArgs& a_arguments)
{
    GFxValue entries = a_arguments.args[0];
    if (entries.IsArray()) {
        GFxValue entry;
        GFxValue value;
        entries.GetElement(0, &entry);
        value.SetNumber(13);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(Normalize(g_f_20d0348, g_setting_20bc7f0, g_setting_20bc808));
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e50);
        entry.SetMember(kText_1989928, value);
        entries.GetElement(1, &entry);
        value.SetNumber(14);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(g_setting_20bc820);
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e54);
        entry.SetMember(kText_1989928, value);
        entries.GetElement(2, &entry);
        value.SetNumber(15);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(Normalize(g_setting_2077c00, g_setting_20bc898, g_setting_20bc8b0));
        entry.SetMember(kText_1978594, value);
        value.SetNumber(Normalize(g_defaultValue_18a6e58, g_setting_20bc898, g_setting_20bc8b0));
        entry.SetMember(kText_1989928, value);
        entries.GetElement(3, &entry);
        value.SetNumber(16);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(Normalize(g_setting_2077c18, g_setting_20bc868, g_setting_20bc880));
        entry.SetMember(kText_1978594, value);
        value.SetNumber(Normalize(g_defaultValue_18a6e5c, g_setting_20bc868, g_setting_20bc880));
        entry.SetMember(kText_1989928, value);
        entries.GetElement(4, &entry);
        value.SetNumber(17);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(Normalize(g_setting_2077c30, g_setting_20bc838, g_setting_20bc850));
        entry.SetMember(kText_1978594, value);
        value.SetNumber(Normalize(g_defaultValue_18a6e60, g_setting_20bc838, g_setting_20bc850));
        entry.SetMember(kText_1989928, value);
        entries.GetElement(5, &entry);
        value.SetNumber(18);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(Normalize(g_setting_20793e8, g_setting_20793b8, g_setting_20793d0));
        entry.SetMember(kText_1978594, value);
        value.SetNumber(Normalize(g_defaultValue_18a6e64, g_setting_20793b8, g_setting_20793d0));
        entry.SetMember(kText_1989928, value);
        // An option's entry is its number less 13, so the entries 6 to 9 are those of the options 19 to 22.
        // guess: this version of the game dropped those four options and their settings. The lines that fetched their entries
        // stayed, the lines that filled them went.
        // BUG: original still fetches the four entries, so the movie gets them back without a value.
        entries.GetElement(6, &entry);
        entries.GetElement(7, &entry);
        entries.GetElement(8, &entry);
        entries.GetElement(9, &entry);
        entries.GetElement(10, &entry);
        value.SetNumber(23);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(g_setting_20bc8c8 ? 1.0 : 0.0);
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e68);
        entry.SetMember(kText_1989928, value);
        entries.GetElement(11, &entry);
        value.SetNumber(24);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(g_object21a05b0->ReadStatic9844c0() ? 1.0 : 0.0);
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e6c);
        entry.SetMember(kText_1989928, value);
        entries.GetElement(12, &entry);
        value.SetNumber(25);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(g_object21a05b0->ReadStatic9844b0() ? 1.0 : 0.0);
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e70);
        entry.SetMember(kText_1989928, value);
        entries.GetElement(13, &entry);
        value.SetNumber(26);
        entry.SetMember(kText_1989920, value);
        value.SetNumber(g_value34364e4);
        entry.SetMember(kText_1978594, value);
        value.SetNumber(g_defaultValue_18a6e74);
        entry.SetMember(kText_1989928, value);
    }
}
