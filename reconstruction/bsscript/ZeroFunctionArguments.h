// Source exposure: mixed (pinned image listing, run-time type information and community declarations).
// Code origin: original declarations for the script event handlers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScrapArray, BSScript::Variable, BSScript::IFunctionArguments, BSScript::IFunctionArguments::operator(): COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScript::ZeroFunctionArguments: EXE_RTTI
// destination: GUESS(low)
#pragma once

template <class T> class BSScrapArray;

namespace BSScript
{
    class Variable;

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();
        virtual bool operator()(BSScrapArray<Variable>& destination) const = 0;
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(BSScrapArray<Variable>& destination) const override;
    };
}
