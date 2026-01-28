#include "AssistantCore.hpp"
#include <string>

namespace OmniCode {

AssistantCore::AssistantCore() : m_mode(AssistantMode::Ask) {
    m_ai.initialize();
    m_cloud.connect();
}

void AssistantCore::setMode(AssistantMode mode) {
    m_mode = mode;
}

AssistantMode AssistantCore::mode() const {
    return m_mode;
}

std::string AssistantCore::handlePrompt(const std::string& prompt) {
    std::string out = m_provider.query(prompt);
    out = m_policy.enforce(out);
    return out;
}

std::string AssistantCore::buildScaffold(const std::string& spec) {
    std::string outDir = "generated/project";
    std::string result = m_scaffold.generate(spec, outDir);
    result = m_policy.enforce(result);
    return result;
}

}
