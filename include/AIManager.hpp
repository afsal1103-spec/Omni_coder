#pragma once
#include <string>
#include <vector>
#include <functional>

namespace OmniCode {

    enum class AIModelType {
        GPT_FREE,
        BERT_LOCAL,
        CODE_GEN_MODEL,
        CUSTOM
    };

    struct AIResponse {
        std::string content;
        double confidence;
        std::string source;
    };

    class AIManager {
    public:
        AIManager();
        ~AIManager();

        void initialize();
        AIResponse query(const std::string& prompt, AIModelType type = AIModelType::GPT_FREE);
        void streamQuery(const std::string& prompt, std::function<void(const std::string&)> callback);
        
    private:
        bool m_isInitialized;
    };

}
