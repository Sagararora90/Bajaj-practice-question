#include <iostream>
#include <string>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;
    for (char c : str) {
        if (c == 'H' || c == 'Q' || c == '9') {
            std::cout << "YES" << std::endl;
            return 0;
        }
    }
    std::cout << "NO" << std::endl;
    return 0;
}
