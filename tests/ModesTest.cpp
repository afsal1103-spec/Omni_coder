#include "AssistantCore.hpp"
#include "IDEFeatures.hpp"
#include "LanguagePolicy.hpp"
#include <cassert>
#include <string>
#include <iostream>

int main() {
    OmniCode::AssistantCore core;
    core.setMode(OmniCode::AssistantMode::Ask);
    std::string a = core.handlePrompt("What is SOLID?");
    assert(!a.empty());
    OmniCode::LanguagePolicy p;
    assert(p.isEnglishOnly(a));
    core.setMode(OmniCode::AssistantMode::Builder);
    std::string s = core.buildScaffold("Console app");
    assert(s.find("Scaffold created") != std::string::npos);
    OmniCode::RefactorTool r;
    std::string code = "int calc(){return oldName;} // uses oldName";
    std::string rc = r.renameSymbol(code, "oldName", "newName");
    assert(rc.find("newName") != std::string::npos);
    OmniCode::DebuggerInterface d;
    std::string dl = d.launch("default");
    assert(dl.find("Debugger started") != std::string::npos);
    OmniCode::ErrorAnalyzer e;
    auto errs = e.analyze("int main(){}");
    assert(!errs.empty());
    std::cout << "ModesTest passed" << std::endl;
    return 0;
}
