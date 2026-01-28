#include "LanguagePolicy.hpp"
#include <cassert>
#include <string>
#include <iostream>

int main() {
    OmniCode::LanguagePolicy policy;
    std::string english = "This text is in English only.";
    assert(policy.isEnglishOnly(english));
    std::string enforced = policy.enforce(english);
    assert(enforced == english);
    std::cout << "EnglishPolicyTest passed" << std::endl;
    return 0;
}
