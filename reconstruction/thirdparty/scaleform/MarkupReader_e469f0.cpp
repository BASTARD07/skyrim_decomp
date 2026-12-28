// Source exposure: mixed (the pinned image listing; names and declarations from the sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xe469f0 MarkupReader_e469f0::SkipComment
// CI hash: 0xe469f0 ?SkipComment@MarkupReader_e469f0@@QEAAXXZ
// Adapted bodies: none
#include "MarkupReader_e469f0.h"

// Moves past the end of a comment: two dashes and a closing bracket.
void MarkupReader_e469f0::SkipComment()
{
    // How many characters of the end stand before the current place; three when it is complete.
    constexpr int kCommentEnd = 3;

    int matched = 0;
    while (chars.character != 0 && matched != kCommentEnd) {
        ++chars;
        if (chars.character == '-') {
            // More dashes than two may stand before the bracket.
            matched = matched >= 2 ? matched : matched + 1;
        } else if (chars.character == '>') {
            matched = matched != 2 ? matched : kCommentEnd;
        } else {
            matched = 0;
        }
    }
    if (!chars.IsFinished() && matched == kCommentEnd) {
        ++chars;
    }
}
