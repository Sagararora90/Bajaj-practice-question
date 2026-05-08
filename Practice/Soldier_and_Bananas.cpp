#include <iostream>

int main() {
    long long k, n, w;
    if (!(std::cin >> k >> n >> w)) return 0;

    long long total = k * w * (w + 1) / 2;

    if (total <= n) {
        std::cout << 0 << std::endl;
    } else {
        std::cout << total - n << std::endl;
    }
    return 0;
}
