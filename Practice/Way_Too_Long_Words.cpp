#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    while (n--) {
        std::string str;
        std::cin >> str;
        if (str.length() > 10) {
            std::cout << str[0] << str.length() - 2 << str[str.length() - 1] << "\n";
        } else {
            std::cout << str << "\n";
        }
    }
    return 0;
}
