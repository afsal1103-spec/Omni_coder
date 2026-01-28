#pragma once
#include <string>

namespace OmniCode {
enum class Emotion {
    Neutral,
    Happy,
    Sad,
    Angry,
    Excited
};
std::string toString(Emotion e);
}
