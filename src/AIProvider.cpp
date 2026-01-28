#include "AIProvider.hpp"

namespace OmniCode {

EnglishAIProvider::EnglishAIProvider() {}

std::string EnglishAIProvider::query(const std::string& prompt) {
    std::string resp = std::string("Answer: ") + prompt;
    resp = m_policy.enforce(resp);
    return resp;
}

}
