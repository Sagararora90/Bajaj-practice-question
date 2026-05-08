#include <iostream>
#include <string>
#include <cctype>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;

    std::string result = "";
    for (char c : str) {
        char lower = std::tolower(static_cast<unsigned char>(c));
        if (lower != 'a' && lower != 'o' && lower != 'y' && lower != 'e' && lower != 'u' && lower != 'i') {
            result += '.';
            result += lower;
        }
    }
    std::cout << result << std::endl;
    return 0;
}
