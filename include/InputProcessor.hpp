#pragma once
#include <string>
#include <vector>
#include <variant>
#include <functional>

namespace OmniCode {

    enum class InputType {
        TEXT,
        AUDIO,
        IMAGE,
        VIDEO,
        LINK
    };

    struct InputData {
        InputType type;
        std::vector<unsigned char> rawData;
        std::string textContent; // For text or links
        std::string metadata;
    };

    class InputProcessor {
    public:
        InputProcessor();
        ~InputProcessor();

        void processInput(const InputData& input);
        void setInputCallback(std::function<void(const InputData&)> callback);

    private:
        void handleAudio(const InputData& input);
        void handleImage(const InputData& input);
        void handleVideo(const InputData& input);
    };

}
