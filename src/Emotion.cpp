#include "Emotion.hpp"

namespace OmniCode {

std::string toString(Emotion e) {
    switch (e) {
        case Emotion::Neutral: return "neutral";
        case Emotion::Happy: return "happy";
        case Emotion::Sad: return "sad";
        case Emotion::Angry: return "angry";
        case Emotion::Excited: return "excited";
    }
    return "neutral";
}

}
