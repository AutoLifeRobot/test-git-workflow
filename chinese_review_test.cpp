#include <string>

const char* dangling() {
    std::string value = "temporary";
    return value.c_str();
}
