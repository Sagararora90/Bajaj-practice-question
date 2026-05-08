#include <iostream>
#include <string>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;
    int cnt = 0;
    for (char c : str) {
        if (c == '4' || c == '7') cnt++;
    }

    if (cnt == 0) {
        std::cout << "NO" << std::endl;
        return 0;
    }

    int temp = cnt;
    while (temp > 0) {
        int rem = temp % 10;
        if (rem != 4 && rem != 7) {
            std::cout << "NO" << std::endl;
            return 0;
        }
        temp /= 10;
    }
    std::cout << "YES" << std::endl;
    return 0;
}
