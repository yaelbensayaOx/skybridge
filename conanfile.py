from conan import ConanFile
from conan.tools.cmake import CMake, cmake_layout


class ConanfilePyApp(ConanFile):
    name = "conanfile_py_app"
    version = "1.0.0"
    settings = "os", "compiler", "build_type", "arch"
    generators = "CMakeDeps", "CMakeToolchain"

    def requirements(self):
        self.requires("openssl/1.1.1t")
        self.requires("boost/1.79.0")
        self.requires("nlohmann_json/3.11.2")
        self.requires("libcurl/7.85.0")
        self.requires("zlib/1.2.11")

    def build_requirements(self):
        self.tool_requires("cmake/3.25.0")

    def layout(self):
        cmake_layout(self)

    def build(self):
        cmake = CMake(self)
        cmake.configure()
        cmake.build()
