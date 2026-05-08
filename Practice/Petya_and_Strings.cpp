#include <iostream>
#include <string>
#include <algorithm>
#include <cctype>

int main() {
    std::string s, t;
    if (!(std::cin >> s >> t)) return 0;

    for (int i = 0; i < s.length(); i++) {
        char cs = std::tolower(static_cast<unsigned char>(s[i]));
        char ct = std::tolower(static_cast<unsigned char>(t[i]));

        if (cs < ct) {
            std::cout << -1 << std::endl;
            return 0;
        } else if (cs > ct) {
            std::cout << 1 << std::endl;
            return 0;
        }
    }
    std::cout << 0 << std::endl;
    return 0;
}
