#pragma once
#include <string>
#include <vector>

namespace OmniCode {

struct CompletionItem {
    std::string text;
    double score;
};

class CodeCompletionEngine {
public:
    CodeCompletionEngine() = default;
    CodeCompletionEngine(void* lspPtr) : m_lsp(lspPtr) {}
    std::vector<CompletionItem> complete(const std::string& code, const std::string& context);
private:
    void* m_lsp = nullptr;
};

class SyntaxHighlighter {
public:
    std::string highlight(const std::string& code, const std::string& language);
};

class ErrorAnalyzer {
public:
    std::vector<std::string> analyze(const std::string& code);
};

class RefactorTool {
public:
    std::string renameSymbol(const std::string& code, const std::string& from, const std::string& to);
};

class DebuggerInterface {
public:
    std::string launch(const std::string& config);
};

}
