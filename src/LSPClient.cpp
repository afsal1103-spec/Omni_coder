#include "LSPClient.hpp"

namespace OmniCode {

bool LSPClient::connect(const std::string& endpoint) {
    return true;
}

std::vector<CompletionItem> LSPClient::completions(const std::string& uri, int line, int column, const std::string& prefix) {
    std::vector<CompletionItem> items;
    items.push_back(CompletionItem{prefix + "_suggestion", 0.92});
    return items;
}

}
