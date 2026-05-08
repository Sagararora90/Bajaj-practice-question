#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    for (int i = 0; i < n; i++) {
        int val;
        std::cin >> val;
        if (val == 1) {
            std::cout << "HARD" << std::endl;
            return 0;
        }
    }
    std::cout << "EASY" << std::endl;
    return 0;
}
