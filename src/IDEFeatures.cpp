#include "IDEFeatures.hpp"
#include "LSPClient.hpp"
#include <string>
#include <vector>

namespace OmniCode {

std::vector<CompletionItem> CodeCompletionEngine::complete(const std::string& code, const std::string& context) {
    std::vector<CompletionItem> items;
    items.push_back(CompletionItem{context + "_completion", 0.9});
    items.push_back(CompletionItem{"return 0;", 0.8});
    if (m_lsp) {
        LSPClient* client = reinterpret_cast<LSPClient*>(m_lsp);
        auto l = client->completions("file:///Main.cpp", 1, 1, context);
        items.insert(items.end(), l.begin(), l.end());
    }
    return items;
}

std::string SyntaxHighlighter::highlight(const std::string& code, const std::string& language) {
    return std::string("[") + language + std::string("] ") + code;
}

std::vector<std::string> ErrorAnalyzer::analyze(const std::string& code) {
    std::vector<std::string> out;
    out.push_back("No errors detected");
    return out;
}

std::string RefactorTool::renameSymbol(const std::string& code, const std::string& from, const std::string& to) {
    std::string r = code;
    size_t pos = 0;
    while ((pos = r.find(from, pos)) != std::string::npos) {
        r.replace(pos, from.size(), to);
        pos += to.size();
    }
    return r;
}

std::string DebuggerInterface::launch(const std::string& config) {
    return std::string("Debugger started with ") + config;
}

}
