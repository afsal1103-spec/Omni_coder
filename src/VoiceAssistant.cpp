#include "VoiceAssistant.hpp"
#include <iostream>

namespace OmniCode {

    VoiceAssistant::VoiceAssistant() : m_isListening(false) {}

    VoiceAssistant::~VoiceAssistant() {}

    void VoiceAssistant::startListening() {
        if (!m_isListening) {
            m_isListening = true;
            std::cout << "[VoiceAssistant] Listening enabled. Say something..." << std::endl;
        }
    }

    void VoiceAssistant::stopListening() {
        if (m_isListening) {
            m_isListening = false;
            std::cout << "[VoiceAssistant] Listening disabled." << std::endl;
        }
    }

    void VoiceAssistant::speak(const std::string& text) {
        std::cout << "[VoiceAssistant] Assistant says: \"" << text << "\"" << std::endl;
    }

    void VoiceAssistant::speakWithEmotion(const std::string& text, Emotion e) {
        std::cout << "[VoiceAssistant] (" << toString(e) << ") \"" << text << "\"" << std::endl;
    }

    bool VoiceAssistant::isListening() const {
        return m_isListening;
    }

}
