#include <iostream>
#include <cmath>

int main() {
    int t;
    if (!(std::cin >> t)) return 0;
    while (t--) {
        long long n;
        std::cin >> n;
        long long s = 1, e = static_cast<long long>(std::cbrt(n));
        bool found = false;
        while (s <= e) {
            long long first = s * s * s;
            long long second = e * e * e;
            long long sum = first + second;

            if (sum == n) {
                found = true;
                break;
            }
            if (sum < n) {
                s++;
            } else {
                e--;
            }
        }
        std::cout << (found ? "YES" : "NO") << "\n";
    }
    return 0;
}
