// Source exposure: mixed (the pinned image listing; its run-time type information; CommonLibSSE-NG bodies in the included headers; names from CommonLibSSE-NG, the CrashLogger PDB and the Fallout 4 program database through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x15ee420 UI_Manager::ShowPage
// Adapted bodies: UI_Manager::UpdateContent, from UI_homePage::UpdateContent (reconstruction/skyrim/interface/UI_homePage.cpp); CreationsString::CreationsString(const CreationsString&) and CreationsString::c_str, through CreationsString.h, treated as adapted: shaped like BSStringT (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSString.h:102 and :192, MIT)
// Recipe: reconstruction/recipes/o2-fpfast.json
// CI hash: 0x15ee420 ?ShowPage@UI_Manager@@QEAAXHPEAX_N@Z
// 0x15eeeb0 UI_Manager::UpdateContent
// CI hash: 0x15eeeb0 ?UpdateContent@UI_Manager@@QEAAXPEAVCreationInfo@@@Z
#include "UI_Manager.h"

#include "UI_homePage.h"

// Shows a page about one thing.
void UI_Manager::ShowPage(std::int32_t a_page, void* a_subject, bool a_back)
{
    std::vector<void*> subjects;
    subjects.push_back(a_subject);
    ShowPage(a_page, subjects, a_back);
}

// Gives everything that shows this piece of content the new state of it.
void UI_Manager::UpdateContent(CreationInfo* a_content)
{
    unk30->Function15c9d80(a_content);
    // This is UI_homePage::UpdateContent (0x15ff0a0), which the image has expanded here; its body is not visible in this file.
    UI_homePage* const home = homePage;
    for (std::uint32_t i = 0; i < home->rows.size; ++i) {
        UI_ScrollingList* row = home->Row(i);
        for (std::size_t j = 0; j < row->entries.size(); ++j) {
            UI_listEntry* entry = row->entries[j];
            if (entry->content && entry->content->HasId(a_content->contentId)) {
                entry->SetContent(a_content);
            }
        }
    }
    unk40->Function15f8750(a_content, false);
}
