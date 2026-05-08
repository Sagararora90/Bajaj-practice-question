#include <iostream>

int main() {
    int m, n;
    if (!(std::cin >> m >> n)) return 0;
    std::cout << (m * n) / 2 << std::endl;
    return 0;
}
