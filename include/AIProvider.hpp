#pragma once
#include <string>
#include "LanguagePolicy.hpp"

namespace OmniCode {
class EnglishAIProvider {
public:
    EnglishAIProvider();
    std::string query(const std::string& prompt);
private:
    LanguagePolicy m_policy;
};
}
