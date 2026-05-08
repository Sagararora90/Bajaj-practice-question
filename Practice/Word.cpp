#include <iostream>
#include <string>
#include <cctype>
#include <algorithm>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;

    int lower_cnt = 0;
    int upper_cnt = 0;
    for (char c : str) {
        if (std::islower(static_cast<unsigned char>(c))) {
            lower_cnt++;
        } else {
            upper_cnt++;
        }
    }

    if (lower_cnt >= upper_cnt) {
        std::transform(str.begin(), str.end(), str.begin(), [](unsigned char c) { return std::tolower(c); });
    } else {
        std::transform(str.begin(), str.end(), str.begin(), [](unsigned char c) { return std::toupper(c); });
    }

    std::cout << str << std::endl;
    return 0;
}
