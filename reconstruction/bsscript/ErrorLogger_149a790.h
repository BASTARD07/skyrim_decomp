// Source exposure: mixed (community headers; through the included headers, the sources named there; the pinned image listing).
// Code origin: the layout follows the merged bsscript/ErrorLogger_149a490.h and is checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::ErrorLogger: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view. The class of ErrorLogger_149a490.h stands on a table that cannot be emptied, and the two table headers cannot be included together.
// PostErrorImpl, ResetImpl, Severity, PerThreadErrorCounts, fatalCount, errorCount, warningCount, threadErrorsLock, threadErrors: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ErrorLogger::Reset, unk08: GUESS(low)
// BSTHashMap, BSTScatterTable, BSSpinLock, BSSpinLockGuard: from the included bscore headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/BSTHashMap_3dad50.h"

namespace BSScript
{
    // Counts the script errors of each thread.
    class ErrorLogger
    {
    public:
        enum class Severity
        {
            kInfo,
            kWarning,
            kError,
            kFatal
        };

        struct PerThreadErrorCounts
        {
            std::uint32_t fatalCount;    // 0
            std::uint32_t errorCount;    // 4
            std::uint32_t warningCount;  // 8
        };

        virtual ~ErrorLogger();                                                      // 00
        virtual void PostErrorImpl(const char* a_message, Severity a_severity) = 0;  // 01
        virtual void ResetImpl();                                                    // 02

        void Reset();  // compared: 0x149a790

    private:
        std::uint8_t unk08[0x58];                                      // 08; storage of the BSTEventSource<LogEvent> base, left out here
        BSSpinLock   threadErrorsLock;                                 // 60
        BSTHashMap<std::uint32_t, PerThreadErrorCounts> threadErrors;  // 68
    };
    static_assert(sizeof(ErrorLogger) == 0x98, "ErrorLogger size");
}

// Does nothing with the counts it is shown.
template <>
inline void BSTScatterTable<std::uint32_t, BSScript::ErrorLogger::PerThreadErrorCounts>::NoOpFunctor(const std::uint32_t&, const BSScript::ErrorLogger::PerThreadErrorCounts&)
{
}
