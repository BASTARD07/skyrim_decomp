// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// ReleaseTreeRange, TreeLink, LinkIterator, LinkRange, ReleaseLink, Erase, g_linkRange, link, first, head: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

struct TreeLink
{
    TreeLink* first;
};

struct LinkIterator
{
    LinkIterator(TreeLink* node) : link(node) {}
    TreeLink* link;
};

struct LinkRange
{
    TreeLink* head;
    LinkIterator Erase(LinkIterator first, LinkIterator last);
};

extern LinkRange g_linkRange;
void ReleaseLink(TreeLink* link, std::size_t size);

void ReleaseTreeRange();  // compared: 0x1791580
