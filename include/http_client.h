#pragma once
#include <string>

class HttpClient {
public:
    HttpClient(const std::string& host, int port);
    std::string get(const std::string& path);
private:
    std::string host_;
    int port_;
};
