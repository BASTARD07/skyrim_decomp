// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13849d0, Entry_13849d0, unknown_13849d0, text_13849d0, Length_13849d0, Copy_13849d0, Submit_13849d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_13849d0
{
    unsigned char unknown_13849d0[0x220];
    char text_13849d0[0x228];
};

std::size_t Length_13849d0(const char* text);
void Copy_13849d0(char* destination, const char* text, std::size_t count);
void Submit_13849d0(void* context, std::uint16_t key, Entry_13849d0* entry);

void Function13849d0(Entry_13849d0* entries, int index, void* context, const char* text, std::uint16_t key);  // compared: 0x13849d0
