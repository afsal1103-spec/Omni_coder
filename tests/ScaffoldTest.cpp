#include "Scaffold.hpp"
#include <filesystem>
#include <string>
#include <cassert>
#include <iostream>

int main() {
    OmniCode::ScaffoldGenerator gen;
    std::string dir = "generated/webapp";
    std::string r = gen.generate("web app", dir);
    assert(std::filesystem::exists(dir + "/src/main.cpp"));
    std::string dir2 = "generated/serviceapp";
    std::string r2 = gen.generate("service", dir2);
    assert(std::filesystem::exists(dir2 + "/src/main.cpp"));
    std::string dir3 = "generated/libapp";
    std::string r3 = gen.generate("library", dir3);
    assert(std::filesystem::exists(dir3 + "/src/main.cpp"));
    std::cout << "ScaffoldTest passed" << std::endl;
    return 0;
}
