#include "InputProcessor.hpp"
#include <iostream>

namespace OmniCode {

    InputProcessor::InputProcessor() {}

    InputProcessor::~InputProcessor() {}

    void InputProcessor::processInput(const InputData& input) {
        std::cout << "[InputProcessor] Processing input type: " << static_cast<int>(input.type) << std::endl;
        
        switch (input.type) {
            case InputType::AUDIO:
                handleAudio(input);
                break;
            case InputType::IMAGE:
                handleImage(input);
                break;
            case InputType::VIDEO:
                handleVideo(input);
                break;
            case InputType::TEXT:
            case InputType::LINK:
                std::cout << "[InputProcessor] Text/Link content: " << input.textContent << std::endl;
                break;
        }
    }

    void InputProcessor::setInputCallback(std::function<void(const InputData&)> callback) {
        // Store callback for future inputs
    }

    void InputProcessor::handleAudio(const InputData& input) {
        std::cout << "[InputProcessor] Handling audio input (transcribing...)" << std::endl;
    }

    void InputProcessor::handleImage(const InputData& input) {
        std::cout << "[InputProcessor] Handling image input (OCR/Vision analysis...)" << std::endl;
    }

    void InputProcessor::handleVideo(const InputData& input) {
        std::cout << "[InputProcessor] Handling video input (frame analysis...)" << std::endl;
    }

}
