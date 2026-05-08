#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;

    if (!str.empty()) {
        str[0] = std::toupper(static_cast<unsigned char>(str[0]));
    }
    std::cout << str << std::endl;
    return 0;
}
