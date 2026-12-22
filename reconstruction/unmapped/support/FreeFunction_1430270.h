// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1430270, Record1430270, prefix, field, Value1430270, words, g_group1430270, g_key1430270, FindGroup1430270, ReadValue1430270, ApplyValue1430270, Lookup1430270, group, value: GUESS(low)
#pragma once

struct Record1430270 {
    unsigned char prefix[0x808];
    unsigned char field;
};

struct Value1430270 {
    unsigned long long words[2];
};

extern "C" {
extern const char g_group1430270[];
extern const char g_key1430270[];
int FindGroup1430270(void* source, const char* name, void** group);
int ReadValue1430270(void* group, const char* key, Value1430270* value);
int ApplyValue1430270(Value1430270* value, void* field);
}

extern "C" int Function1430270(void* source, Record1430270* record);
