#include "http_client.h"
#include <curl/curl.h>
#include <openssl/ssl.h>

HttpClient::HttpClient(const std::string& host, int port)
    : host_(host), port_(port) {
    curl_global_init(CURL_GLOBAL_DEFAULT);
    SSL_library_init();
}

std::string HttpClient::get(const std::string& path) {
    CURL* curl = curl_easy_init();
    std::string url = "https://" + host_ + ":" + std::to_string(port_) + path;
    curl_easy_setopt(curl, CURLOPT_URL, url.c_str());
    curl_easy_perform(curl);
    curl_easy_cleanup(curl);
    return "";
}
