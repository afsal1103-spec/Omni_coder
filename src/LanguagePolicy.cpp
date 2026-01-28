#include "LanguagePolicy.hpp"
#include <string>

namespace OmniCode {

static bool isJapaneseCodepoint(unsigned int cp) {
    if (cp >= 0x3040 && cp <= 0x309F) return true;
    if (cp >= 0x30A0 && cp <= 0x30FF) return true;
    if (cp >= 0x4E00 && cp <= 0x9FFF) return true;
    return false;
}

static bool containsJapaneseUTF8(const std::string& s) {
    const unsigned char* p = reinterpret_cast<const unsigned char*>(s.data());
    size_t i = 0;
    while (i < s.size()) {
        unsigned char c = p[i];
        if (c < 0x80) {
            i += 1;
        } else if ((c >> 5) == 0x6 && i + 1 < s.size()) {
            unsigned int cp = ((c & 0x1F) << 6) | (p[i + 1] & 0x3F);
            if (isJapaneseCodepoint(cp)) return true;
            i += 2;
        } else if ((c >> 4) == 0xE && i + 2 < s.size()) {
            unsigned int cp = ((c & 0x0F) << 12) | ((p[i + 1] & 0x3F) << 6) | (p[i + 2] & 0x3F);
            if (isJapaneseCodepoint(cp)) return true;
            i += 3;
        } else if ((c >> 3) == 0x1E && i + 3 < s.size()) {
            unsigned int cp = ((c & 0x07) << 18) | ((p[i + 1] & 0x3F) << 12) | ((p[i + 2] & 0x3F) << 6) | (p[i + 3] & 0x3F);
            if (isJapaneseCodepoint(cp)) return true;
            i += 4;
        } else {
            i += 1;
        }
    }
    return false;
}

bool LanguagePolicy::isEnglishOnly(const std::string& text) const {
    if (containsJapaneseUTF8(text)) return false;
    return true;
}

std::string LanguagePolicy::enforce(const std::string& text) const {
    if (isEnglishOnly(text)) return text;
    return std::string("Language policy violation");
}

}
