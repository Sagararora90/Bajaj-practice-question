#include <iostream>
#include <algorithm>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    if (n == 0) {
        std::cout << 0 << std::endl;
        return 0;
    }

    int maxLength = 1;
    int currentLength = 1;
    int prev;
    std::cin >> prev;

    for (int i = 1; i < n; i++) {
        int curr;
        std::cin >> curr;
        if (curr >= prev) {
            currentLength++;
        } else {
            currentLength = 1;
        }
        maxLength = std::max(maxLength, currentLength);
        prev = curr;
    }

    std::cout << maxLength << std::endl;
    return 0;
}
