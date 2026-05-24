cmake_minimum_required(VERSION 3.16)
project(conanfile_py_app VERSION 1.0.0 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)

find_package(OpenSSL REQUIRED)
find_package(Boost REQUIRED)
find_package(nlohmann_json REQUIRED)
find_package(CURL REQUIRED)
find_package(ZLIB REQUIRED)

add_executable(conanfile_py_app src/main.cpp src/http_client.cpp)
target_include_directories(conanfile_py_app PRIVATE include)
target_link_libraries(conanfile_py_app
    PRIVATE OpenSSL::SSL OpenSSL::Crypto
    Boost::headers
    nlohmann_json::nlohmann_json
    CURL::libcurl
    ZLIB::ZLIB
)
