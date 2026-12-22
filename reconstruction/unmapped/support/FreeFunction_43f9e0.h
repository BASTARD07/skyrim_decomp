// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function43f9e0, Selection_43f9e0, Item_43f9e0, List_43f9e0, unknown, limit, available, reserved, selected, selection, items, count: GUESS(low)
#pragma once

struct Selection_43f9e0
{
    unsigned char unknown[0x122];
    unsigned short limit;
    unsigned short available;
    unsigned char reserved[6];
    int selected;
};

struct Item_43f9e0
{
    unsigned char unknown[0x180];
    Selection_43f9e0* selection;
};

struct List_43f9e0
{
    unsigned char unknown[0x20];
    Item_43f9e0** items;
    unsigned char reserved[8];
    unsigned count;
};

void Function43f9e0(List_43f9e0* list, unsigned requested);
