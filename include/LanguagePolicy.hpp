#pragma once
#include <string>

namespace OmniCode {
class LanguagePolicy {
public:
    bool isEnglishOnly(const std::string& text) const;
    std::string enforce(const std::string& text) const;
};
}
