// Source exposure: mixed (pinned image listing and project headers with their own source labels).
// Code origin: revised Little7om's QueryRequest13540a0.cpp at 3d162a39eb (#4634, CC0-1.0) using WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13540a0 QueryRequest13540a0::QueryRequest13540a0
// CI hash: 0x13540a0 ??0QueryRequest13540a0@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1353b50@@@@@Z
// 0x1356220 QueryRequest1356220::QueryRequest1356220
// CI hash: 0x1356220 ??0QueryRequest1356220@@QEAA@V?$shared_ptr@UHolder1305930@@@std@@AEBUInput1356220@@$$QEAU?$RequestCallback@UReply1356040@@@@@Z
// 0x1357780 QueryRequest1357780::QueryRequest1357780
// CI hash: 0x1357780 ??0QueryRequest1357780@@QEAA@V?$shared_ptr@VSession@@@std@@AEBUInput13540a0@@$$QEAU?$RequestCallback@UReply1357580@@@@@Z
// Adapted bodies: the three constructors from Little7om (#4634), based on their JsonRequest13633d0 in unmapped/support/JsonRequest13633d0.cpp (#4603, 9551dab2c7, CC0-1.0).
#include "QueryRequest13540a0.h"

// The session is optional. The input decides whether to include its language.
QueryRequest13540a0::QueryRequest13540a0(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
    RequestCallback<Reply1353b50>&& a_callback) :
    WebRequest<Reply1353b50>(kServiceMods, MakeQueryPath13540a0(g_path1af3d78, a_input).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}

// Puts the two texts of a_input into the path; the source is optional, and the last header is set only when a_input asks for it.
QueryRequest1356220::QueryRequest1356220(std::shared_ptr<Holder1305930> a_source, const Input1356220& a_input,
    RequestCallback<Reply1356040>&& a_callback) :
    // const_cast: the merged WebRequest takes the path as a plain void pointer.
    WebRequest<Reply1356040>(kMethod10, const_cast<char*>(MakeQueryPath1356220(g_path1af4490, a_input).text.Get()),
        kPriority0, std::move(a_callback), false, false)
{
    PrepareRequest13d4000(this);
    SetSource13d48b0(this, a_source, true);
    if (a_input.unk10) {
        SetHeader13d40c0(this, a_source);
    }
}

// The session is optional. The input decides whether to include its language.
QueryRequest1357780::QueryRequest1357780(std::shared_ptr<Session> a_session, const Input13540a0& a_input,
    RequestCallback<Reply1357580>&& a_callback) :
    WebRequest<Reply1357580>(kServiceMods, MakeQueryPath13540a0(g_path1af4988, a_input).text.Get(),
        kMethodGet, std::move(a_callback), false, false)
{
    SetDefaultHeaders();
    SetSession(a_session, true);
    if (a_input.includeLanguage) {
        SetLanguageHeader(a_session);
    }
}
