#pragma once
#include <string>
#include <vector>

namespace OmniCode {

    class CloudService {
    public:
        CloudService();
        ~CloudService();

        bool connect();
        void disconnect();
        
        std::string searchWeb(const std::string& query);
        std::string fetchResource(const std::string& url);

    private:
        bool m_isConnected;
    };

}
