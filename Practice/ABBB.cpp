#include <iostream>
#include <string>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    while (n--) {
        std::string str;
        std::cin >> str;
        int a = 0, b = 0;
        for (char c : str) {
            if (c == 'A') {
                a++;
            } else {
                if (a > 0) a--;
                else b++;
            }
        }
        b = b % 2;
        std::cout << (a + b) << "\n";
    }
    return 0;
}
