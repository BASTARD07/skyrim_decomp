// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; uses WideTextPair1384130.h.
// Adapted bodies: WideTextPair1384130 and bnet::impl::StdAllocator in unmapped/support/WideTextPair1384130.h and StdAllocator.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x137b170 Function137b170
#include "FreeFunction_137b170.h"

#define LOG_ERROR_137b170(a_conn, a_code)                                                    \
    do {                                                                                     \
        if (!LogFilter_137b170(g_logChannel_137b170, 0)) {                                   \
            if (LogConsoleEn_137b170() && LogVerbosity_137b170(g_logChannel_137b170) <= 0) { \
                LogConsole_137b170(                                                          \
                    0,                                                                       \
                    g_logFmt_137b170,                                                        \
                    FormatError_137b170((a_code)),                                           \
                    MethodName_137b170(*(a_conn)),                                           \
                    (a_conn)->GetName());                                                    \
            }                                                                                \
            if (LogSinkEn_137b170(0, g_logChannel_137b170)) {                                \
                LogSink_137b170(                                                             \
                    0,                                                                       \
                    g_logFmt_137b170,                                                        \
                    FormatError_137b170((a_code)),                                           \
                    MethodName_137b170(*(a_conn)),                                           \
                    (a_conn)->GetName());                                                    \
            }                                                                                \
        }                                                                                    \
    } while (0)

// Polls a network request connection, dispatches received data, and logs any failure.
void Function137b170(Request_137b170* a_self)
{
    WideTextPair1384130 textPair;  // Constructed and destroyed across the scope.
    a_self->status178 = GetStatus_137b170();
    Connection_137b170* const conn = a_self->conn168;

    if (a_self->GetState() == 2) {
        a_self->SetError(0x000200000000000BULL);
        LOG_ERROR_137b170(conn, a_self->errorCode08.load());
        return;
    }

    conn->Prepare();
    std::uint64_t err = conn->Poll_137b170();
    if (err != 0) {
        a_self->SetError(err);
        LOG_ERROR_137b170(conn, a_self->errorCode08.load());
        return;
    }

    if (a_self->cb180 == nullptr || a_self->cb188 == nullptr || a_self->cb190 == nullptr) {
        constexpr std::uint64_t kMissingCallback = 0x0001000000000001ULL;
        a_self->SetError(kMissingCallback);
        LOG_ERROR_137b170(conn, kMissingCallback);
        return;
    }

    std::uint64_t payload;
    err = conn->Read_137b170(a_self->status178, &payload);
    if (err != 0) {
        a_self->SetError(err);
        LOG_ERROR_137b170(conn, a_self->errorCode08.load());
        return;
    }

    err = a_self->OnData(payload);
    if (err != 0) {
        a_self->SetError(err);
        LOG_ERROR_137b170(conn, a_self->errorCode08.load());
        return;
    }

    conn->FinishRead_137b170();
}
