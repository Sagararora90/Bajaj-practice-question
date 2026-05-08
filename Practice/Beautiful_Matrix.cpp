#include <iostream>
#include <cmath>

int main() {
    int ans = 0;
    for (int i = 0; i < 5; i++) {
        for (int j = 0; j < 5; j++) {
            int val;
            if (std::cin >> val) {
                if (val == 1) {
                    ans = std::abs(i + 1 - 3) + std::abs(j + 1 - 3);
                }
            }
        }
    }
    std::cout << ans << std::endl;
    return 0;
}
