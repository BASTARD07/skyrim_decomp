// Source exposure: mixed (the pinned image listing and its strings; the declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing; the numbers and names of the system errors follow the public Windows documentation.
// SPDX-License-Identifier: CC0-1.0
// ConvertSystemError_13e2b30, SystemError_13e2b30, HttpError_13e2b30 and the enumerators of both: GUESS(low); the enumerators are named after the Windows errors with these numbers
// LogTransport, a_level, a_format, a_error, kErrorLogLevel_13e2b30, kWarningLogLevel_13e2b30: GUESS(low)
// g_unhandledText_13e2b30, g_transportText_13e2b30, g_httpText_13e2b30, g_headerText_13e2b30, g_requestText_13e2b30: GUESS(low); named after what the texts say
// kInvalidRequestError_13e2b30, kInvalidHeaderError_13e2b30, kInvalidUrlError_13e2b30, kConnectError_13e2b30, kTimeoutError_13e2b30, kNameNotResolvedError_13e2b30, kCancelledError_13e2b30, kShutdownError_13e2b30, kCertificateNeededError_13e2b30: GUESS(low); named after the system errors that give them
// IsLogFiltered_13e3000, IsConsoleLogOn_13e3000, ConsoleLogLevel_13e3000, WriteConsoleLog_13e3000, IsSinkLogOn_13e3000, WriteSinkLog_13e3000, g_logChannel_13e3000, kNoMemoryError_13e3000, kTransportError_13e3000: from the included header, labelled there
#pragma once

#include <cstdint>

#include "FreeFunction_13e3000.h"

// The errors of Windows itself that the function knows.
enum SystemError_13e2b30 : std::uint32_t
{
    kSuccess_13e2b30 = 0,
    kInvalidHandle_13e2b30 = 6,
    kNotEnoughMemory_13e2b30 = 8,
    kNoMoreFiles_13e2b30 = 18,
    kNotSupported_13e2b30 = 50,
    kInvalidParameter_13e2b30 = 87,
    kInsufficientBuffer_13e2b30 = 122,
    kNoMoreItems_13e2b30 = 259,
};

// The errors of the HTTP client of Windows that the function knows.
enum HttpError_13e2b30 : std::uint32_t
{
    kHttpOutOfHandles_13e2b30 = 12001,
    kHttpTimeout_13e2b30 = 12002,
    kHttpInternalFailure_13e2b30 = 12004,
    kHttpInvalidUrl_13e2b30 = 12005,
    kHttpUnrecognizedScheme_13e2b30 = 12006,
    kHttpNameNotResolved_13e2b30 = 12007,
    kHttpInvalidOption_13e2b30 = 12009,
    kHttpOptionNotSettable_13e2b30 = 12011,
    kHttpShutdown_13e2b30 = 12012,
    kHttpLoginFailure_13e2b30 = 12015,
    kHttpOperationCancelled_13e2b30 = 12017,
    kHttpIncorrectHandleType_13e2b30 = 12018,
    kHttpIncorrectHandleState_13e2b30 = 12019,
    kHttpCannotConnect_13e2b30 = 12029,
    kHttpConnectionError_13e2b30 = 12030,
    kHttpResendRequest_13e2b30 = 12032,
    kHttpCertificateDateInvalid_13e2b30 = 12037,
    kHttpCertificateNameInvalid_13e2b30 = 12038,
    kHttpClientCertificateNeeded_13e2b30 = 12044,
    kHttpInvalidCertificateAuthority_13e2b30 = 12045,
    kHttpCertificateRevocationCheckFailed_13e2b30 = 12057,
    kHttpCannotCallBeforeOpen_13e2b30 = 12100,
    kHttpCannotCallBeforeSend_13e2b30 = 12101,
    kHttpCannotCallAfterSend_13e2b30 = 12102,
    kHttpCannotCallAfterOpen_13e2b30 = 12103,
    kHttpHeaderNotFound_13e2b30 = 12150,
    kHttpInvalidServerResponse_13e2b30 = 12152,
    kHttpInvalidHeader_13e2b30 = 12153,
    kHttpInvalidQueryRequest_13e2b30 = 12154,
    kHttpHeaderAlreadyExists_13e2b30 = 12155,
    kHttpRedirectFailed_13e2b30 = 12156,
    kHttpSecureChannelError_13e2b30 = 12157,
    kHttpBadAutoProxyScript_13e2b30 = 12166,
    kHttpUnableToDownloadScript_13e2b30 = 12167,
    kHttpInvalidCertificate_13e2b30 = 12169,
    kHttpCertificateRevoked_13e2b30 = 12170,
    kHttpNotInitialized_13e2b30 = 12172,
    kHttpSecureFailure_13e2b30 = 12175,
    kHttpUnhandledScriptType_13e2b30 = 12176,
    kHttpScriptExecutionError_13e2b30 = 12177,
    kHttpAutoProxyServiceError_13e2b30 = 12178,
    kHttpCertificateWrongUsage_13e2b30 = 12179,
    kHttpAutodetectionFailed_13e2b30 = 12180,
    kHttpHeaderCountExceeded_13e2b30 = 12181,
    kHttpHeaderSizeOverflow_13e2b30 = 12182,
    kHttpChunkedHeaderSizeOverflow_13e2b30 = 12183,
    kHttpResponseDrainOverflow_13e2b30 = 12184,
    kHttpClientCertificateNoPrivateKey_13e2b30 = 12185,
    kHttpClientCertificateNoAccess_13e2b30 = 12186,
};

// The error codes of the game for them; the one for memory and the one for any other transport error are in the included header.
constexpr std::uint64_t kInvalidUrlError_13e2b30 = 0x2000000000000;
constexpr std::uint64_t kInvalidRequestError_13e2b30 = 0x2000000000001;
constexpr std::uint64_t kInvalidHeaderError_13e2b30 = 0x2000000000002;
constexpr std::uint64_t kConnectError_13e2b30 = 0x2000000000008;
constexpr std::uint64_t kTimeoutError_13e2b30 = 0x2000000000009;
constexpr std::uint64_t kNameNotResolvedError_13e2b30 = 0x200000000000A;
constexpr std::uint64_t kCancelledError_13e2b30 = 0x200000000000B;
constexpr std::uint64_t kCertificateNeededError_13e2b30 = 0x2000000000019;
constexpr std::uint64_t kShutdownError_13e2b30 = 0x20000000000005;

// The two levels that the function logs at.
constexpr std::int32_t kErrorLogLevel_13e2b30 = 1;
constexpr std::int32_t kWarningLogLevel_13e2b30 = 3;

extern const char g_unhandledText_13e2b30[];  // data at 0x1b0ce78
extern const char g_transportText_13e2b30[];  // data at 0x1b0cdd8
extern const char g_httpText_13e2b30[];       // data at 0x1b0ce00
extern const char g_headerText_13e2b30[];     // data at 0x1b0ce20
extern const char g_requestText_13e2b30[];    // data at 0x1b0ce48

// Gives the error code of the game for an error of Windows or of its HTTP client. Logs the errors that become the general transport
// error, and the three for a wrong header or request.
std::uint64_t ConvertSystemError_13e2b30(std::uint32_t a_error);  // compared: 0x13e2b30
