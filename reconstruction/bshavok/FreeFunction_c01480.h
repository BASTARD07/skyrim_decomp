// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// UpdateLayout_c01480: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// LayoutCallback_c01480, PrepareFirst_c01480, FinishFirst_c01480, ForEachMember_c01480, VisitSecond_c01480, VisitEighth_c01480, a_object, a_class, a_version, a_kind, a_callback: GUESS(low); the steps that an object of an older version still needs
#pragma once

// What is run for a member.
using LayoutCallback_c01480 = void (*)();

void PrepareFirst_c01480(void* a_object, const void* a_class);  // callee at 0xc01580
void FinishFirst_c01480(void* a_object, const void* a_class);   // callee at 0xc016d0
void ForEachMember_c01480(void* a_object, const void* a_class, int a_kind, LayoutCallback_c01480 a_callback);  // callee at 0xc01760
void VisitSecond_c01480();  // callee at 0xc01500
void VisitEighth_c01480();  // callee at 0xc01520

void UpdateLayout_c01480(void* a_object, const void* a_class, int a_version);  // compared: 0xc01480
