#include <iostream>
#include <thread>
#include <chrono>

#include "AIManager.hpp"
#include "InputProcessor.hpp"
#include "VoiceAssistant.hpp"
#include "CloudService.hpp"
#include "AssistantCore.hpp"
#include "IDEFeatures.hpp"
#include "LanguagePolicy.hpp"
#include "Emotion.hpp"

using namespace OmniCode;

int main() {
    std::cout << "===========================================" << std::endl;
    std::cout << "   OmniCodeIDE - AI Integrated Platform    " << std::endl;
    std::cout << "===========================================" << std::endl;
    AssistantCore assistant;
    std::string line;
    std::cout << "Type a mode: ask | builder | refactor | debug | review" << std::endl;
    std::getline(std::cin, line);
    if (line == "ask") {
        assistant.setMode(AssistantMode::Ask);
        std::cout << "Enter question:" << std::endl;
        std::string q;
        std::getline(std::cin, q);
        std::string answer = assistant.handlePrompt(q);
        std::cout << answer << std::endl;
        VoiceAssistant va;
        std::cout << "Emotion (neutral|happy|sad|angry|excited):" << std::endl;
        std::string em;
        std::getline(std::cin, em);
        Emotion e = Emotion::Neutral;
        if (em == "happy") e = Emotion::Happy;
        else if (em == "sad") e = Emotion::Sad;
        else if (em == "angry") e = Emotion::Angry;
        else if (em == "excited") e = Emotion::Excited;
        va.speakWithEmotion(answer, e);
    } else if (line == "builder") {
        assistant.setMode(AssistantMode::Builder);
        std::cout << "Enter scaffold spec:" << std::endl;
        std::string s;
        std::getline(std::cin, s);
        std::string scaffold = assistant.buildScaffold(s);
        std::cout << scaffold << std::endl;
    } else if (line == "refactor") {
        RefactorTool ref;
        std::cout << "Enter code:" << std::endl;
        std::string code;
        std::getline(std::cin, code);
        std::cout << "From symbol:" << std::endl;
        std::string from;
        std::getline(std::cin, from);
        std::cout << "To symbol:" << std::endl;
        std::string to;
        std::getline(std::cin, to);
        std::string r = ref.renameSymbol(code, from, to);
        std::cout << r << std::endl;
    } else if (line == "debug") {
        DebuggerInterface dbg;
        std::string out = dbg.launch("default");
        std::cout << out << std::endl;
    } else if (line == "review") {
        ErrorAnalyzer ea;
        std::cout << "Enter code:" << std::endl;
        std::string code;
        std::getline(std::cin, code);
        auto errs = ea.analyze(code);
        for (auto& e : errs) std::cout << e << std::endl;
    } else {
        std::cout << "Unknown mode" << std::endl;
    }
    return 0;
}
