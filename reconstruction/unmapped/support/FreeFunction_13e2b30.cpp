// Source exposure: mixed (the pinned image listing and its strings; the declarations of the included merged header).
// Code origin: original reconstruction from the pinned image listing; the numbers and names of the system errors follow the public Windows documentation.
// SPDX-License-Identifier: CC0-1.0
// 0x13e2b30 ConvertSystemError_13e2b30
// CI hash: 0x13e2b30 ?ConvertSystemError_13e2b30@@YA_KI@Z
// Adapted bodies: LogTransport, from LogError_13e3000 (reconstruction/unmapped/support/FreeFunction_13e3000.h, this repository, CC0-1.0)
#include "FreeFunction_13e2b30.h"

// Writes the message and the error to the console and to the log sink, to each only when it is on for this level. Writes nothing when
// the channel filters the level out.
// __forceinline: guess; a logging macro in the original, since every function that logs repeats these calls.
__forceinline void LogTransport(std::int32_t a_level, const char* a_format, std::uint32_t a_error)
{
    if (!IsLogFiltered_13e3000(g_logChannel_13e3000, a_level)) {
        if (IsConsoleLogOn_13e3000() && ConsoleLogLevel_13e3000(g_logChannel_13e3000) <= a_level) {
            WriteConsoleLog_13e3000(a_level, a_format, a_error);
        }
        if (IsSinkLogOn_13e3000(a_level, g_logChannel_13e3000)) {
            WriteSinkLog_13e3000(a_level, a_format, a_error);
        }
    }
}

// Gives the error code of the game for an error of Windows or of its HTTP client. Logs the errors that become the general transport
// error, and the three for a wrong header or request.
std::uint64_t ConvertSystemError_13e2b30(std::uint32_t a_error)
{
    std::uint64_t result = kTransportError_13e3000;
    switch (a_error) {
    case kSuccess_13e2b30:
        result = 0;
        break;
    case kNotEnoughMemory_13e2b30:
        result = kNoMemoryError_13e3000;
        break;
    case kInvalidHandle_13e2b30:
    case kNoMoreFiles_13e2b30:
    case kNotSupported_13e2b30:
    case kInvalidParameter_13e2b30:
    case kInsufficientBuffer_13e2b30:
    case kNoMoreItems_13e2b30:
        result = kTransportError_13e3000;
        LogTransport(kWarningLogLevel_13e2b30, g_transportText_13e2b30, a_error);
        break;
    case kHttpOutOfHandles_13e2b30:
        result = kNoMemoryError_13e3000;
        break;
    case kHttpInvalidUrl_13e2b30:
        result = kInvalidUrlError_13e2b30;
        break;
    case kHttpCannotConnect_13e2b30:
        result = kConnectError_13e2b30;
        break;
    case kHttpTimeout_13e2b30:
        result = kTimeoutError_13e2b30;
        break;
    case kHttpNameNotResolved_13e2b30:
        result = kNameNotResolvedError_13e2b30;
        break;
    case kHttpOperationCancelled_13e2b30:
        result = kCancelledError_13e2b30;
        break;
    case kHttpShutdown_13e2b30:
        result = kShutdownError_13e2b30;
        break;
    case kHttpClientCertificateNeeded_13e2b30:
        result = kCertificateNeededError_13e2b30;
        break;
    case kHttpInternalFailure_13e2b30:
    case kHttpUnrecognizedScheme_13e2b30:
    case kHttpInvalidOption_13e2b30:
    case kHttpOptionNotSettable_13e2b30:
    case kHttpLoginFailure_13e2b30:
    case kHttpIncorrectHandleType_13e2b30:
    case kHttpIncorrectHandleState_13e2b30:
    case kHttpConnectionError_13e2b30:
    case kHttpResendRequest_13e2b30:
    case kHttpCertificateDateInvalid_13e2b30:
    case kHttpCertificateNameInvalid_13e2b30:
    case kHttpInvalidCertificateAuthority_13e2b30:
    case kHttpCertificateRevocationCheckFailed_13e2b30:
    case kHttpCannotCallBeforeOpen_13e2b30:
    case kHttpCannotCallBeforeSend_13e2b30:
    case kHttpCannotCallAfterSend_13e2b30:
    case kHttpCannotCallAfterOpen_13e2b30:
    case kHttpHeaderNotFound_13e2b30:
    case kHttpInvalidServerResponse_13e2b30:
    case kHttpRedirectFailed_13e2b30:
    case kHttpSecureChannelError_13e2b30:
    case kHttpBadAutoProxyScript_13e2b30:
    case kHttpUnableToDownloadScript_13e2b30:
    case kHttpInvalidCertificate_13e2b30:
    case kHttpCertificateRevoked_13e2b30:
    case kHttpNotInitialized_13e2b30:
    case kHttpSecureFailure_13e2b30:
    case kHttpUnhandledScriptType_13e2b30:
    case kHttpScriptExecutionError_13e2b30:
    case kHttpAutoProxyServiceError_13e2b30:
    case kHttpCertificateWrongUsage_13e2b30:
    case kHttpAutodetectionFailed_13e2b30:
    case kHttpHeaderCountExceeded_13e2b30:
    case kHttpHeaderSizeOverflow_13e2b30:
    case kHttpChunkedHeaderSizeOverflow_13e2b30:
    case kHttpResponseDrainOverflow_13e2b30:
    case kHttpClientCertificateNoPrivateKey_13e2b30:
    case kHttpClientCertificateNoAccess_13e2b30:
        result = kTransportError_13e3000;
        LogTransport(kWarningLogLevel_13e2b30, g_httpText_13e2b30, a_error);
        break;
    case kHttpInvalidHeader_13e2b30:
    case kHttpHeaderAlreadyExists_13e2b30:
        result = kInvalidHeaderError_13e2b30;
        LogTransport(kWarningLogLevel_13e2b30, g_headerText_13e2b30, a_error);
        break;
    case kHttpInvalidQueryRequest_13e2b30:
        result = kInvalidRequestError_13e2b30;
        LogTransport(kErrorLogLevel_13e2b30, g_requestText_13e2b30, a_error);
        break;
    default:
        LogTransport(kWarningLogLevel_13e2b30, g_unhandledText_13e2b30, a_error);
        break;
    }
    return result;
}
