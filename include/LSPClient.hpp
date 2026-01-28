#pragma once
#include <string>
#include <vector>
#include "IDEFeatures.hpp"

namespace OmniCode {
class LSPClient {
public:
    bool connect(const std::string& endpoint);
    std::vector<CompletionItem> completions(const std::string& uri, int line, int column, const std::string& prefix);
};
}
