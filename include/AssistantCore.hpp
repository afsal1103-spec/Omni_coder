#pragma once
#include <string>
#include "AIManager.hpp"
#include "CloudService.hpp"
#include "IDEFeatures.hpp"
#include "LanguagePolicy.hpp"
#include "Scaffold.hpp"
#include "AIProvider.hpp"

namespace OmniCode {

enum class AssistantMode {
    Ask,
    Builder,
    Refactor,
    Debug,
    Review
};

class AssistantCore {
public:
    AssistantCore();
    void setMode(AssistantMode mode);
    AssistantMode mode() const;
    std::string handlePrompt(const std::string& prompt);
    std::string buildScaffold(const std::string& spec);
private:
    AssistantMode m_mode;
    AIManager m_ai;
    CloudService m_cloud;
    CodeCompletionEngine m_completion;
    SyntaxHighlighter m_highlighter;
    ErrorAnalyzer m_errors;
    RefactorTool m_refactor;
    DebuggerInterface m_debugger;
    LanguagePolicy m_policy;
    ScaffoldGenerator m_scaffold;
    EnglishAIProvider m_provider;
};

}
