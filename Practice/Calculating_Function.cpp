#include <iostream>

int main() {
    long long n;
    if (!(std::cin >> n)) return 0;
    if (n % 2 == 0) {
        std::cout << n / 2 << std::endl;
    } else {
        std::cout << -(n + 1) / 2 << std::endl;
    }
    return 0;
}
