#pragma once
#include <string>

namespace OmniCode {
class ScaffoldGenerator {
public:
    std::string generate(const std::string& spec, const std::string& outDir);
};
}
