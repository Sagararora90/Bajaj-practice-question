#include <iostream>
#include <string>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;
    int cnt = 1;
    for (int i = 1; i < str.length(); i++) {
        if (str[i] == str[i - 1]) {
            cnt++;
            if (cnt >= 7) {
                std::cout << "YES" << std::endl;
                return 0;
            }
        } else {
            cnt = 1;
        }
    }
    std::cout << "NO" << std::endl;
    return 0;
}
