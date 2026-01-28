#include "Scaffold.hpp"
#include <filesystem>
#include <fstream>
#include <string>

namespace fs = std::filesystem;
namespace OmniCode {

std::string ScaffoldGenerator::generate(const std::string& spec, const std::string& outDir) {
    fs::create_directories(outDir + "/src");
    fs::create_directories(outDir + "/include");
    fs::create_directories(outDir + "/tests");
    std::ofstream cmake(outDir + "/CMakeLists.txt", std::ios::binary);
    cmake << "cmake_minimum_required(VERSION 3.16)\n";
    cmake << "project(GeneratedApp LANGUAGES CXX)\n";
    cmake << "set(CMAKE_CXX_STANDARD 20)\n";
    cmake << "add_executable(GeneratedApp src/main.cpp)\n";
    cmake << "add_executable(GeneratedTests tests/test.cpp)\n";
    cmake.close();
    std::ofstream main(outDir + "/src/main.cpp", std::ios::binary);
    std::string kind = "console";
    if (spec.find("web") != std::string::npos) kind = "web";
    else if (spec.find("service") != std::string::npos) kind = "service";
    else if (spec.find("library") != std::string::npos) kind = "library";
    if (kind == "web") {
        main << "#include <iostream>\n";
        main << "int main(){ std::cout<<\"Web app scaffold\"<<std::endl; return 0; }\n";
    } else if (kind == "service") {
        main << "#include <iostream>\n";
        main << "int main(){ std::cout<<\"Service scaffold\"<<std::endl; return 0; }\n";
    } else if (kind == "library") {
        main << "int add(int a,int b){return a+b;}\n";
        main << "int main(){return 0;}\n";
    } else {
        main << "#include <iostream>\n";
        main << "int main(){ std::cout<<\"Console scaffold\"<<std::endl; return 0; }\n";
    }
    main.close();
    std::ofstream test(outDir + "/tests/test.cpp", std::ios::binary);
    test << "#include <iostream>\n";
    test << "int main(){ std::cout<<\"Generated tests\"<<std::endl; return 0; }\n";
    test.close();
    return std::string("Scaffold created at ") + outDir;
}

}
