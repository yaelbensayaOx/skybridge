#include <iostream>
#include <nlohmann/json.hpp>
#include "http_client.h"

int main() {
    nlohmann::json cfg = {{"host", "api.example.com"}, {"port", 443}};
    HttpClient client(cfg["host"], cfg["port"]);
    auto resp = client.get("/health");
    std::cout << resp << std::endl;
    return 0;
}
