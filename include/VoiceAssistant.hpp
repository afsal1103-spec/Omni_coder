#pragma once
#include <string>
#include <functional>
#include "Emotion.hpp"

namespace OmniCode {

    class VoiceAssistant {
    public:
        VoiceAssistant();
        ~VoiceAssistant();

        void startListening();
        void stopListening();
        void speak(const std::string& text);
        void speakWithEmotion(const std::string& text, Emotion e);
        
        bool isListening() const;

    private:
        bool m_isListening;
    };

}
