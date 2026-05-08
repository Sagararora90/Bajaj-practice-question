#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    int cnt = 0;
    for (int i = 0; i < n; i++) {
        int p, q;
        std::cin >> p >> q;
        if (q - p >= 2) cnt++;
    }
    std::cout << cnt << std::endl;
    return 0;
}
