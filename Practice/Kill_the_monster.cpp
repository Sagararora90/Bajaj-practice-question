#include <iostream>

int main() {
    int t;
    if (!(std::cin >> t)) return 0;
    while (t--) {
        long long hc, dc, hm, dm, k, w, a;
        std::cin >> hc >> dc >> hm >> dm >> k >> w >> a;

        bool canWin = false;
        for (long long i = 0; i <= k; i++) {
            long long newAttack = dc + i * w;
            long long newHealth = hc + (k - i) * a;

            long long turn_c = (hm + newAttack - 1) / newAttack;
            long long turn_m = (newHealth + dm - 1) / dm;

            if (turn_c <= turn_m) {
                canWin = true;
                break;
            }
        }
        std::cout << (canWin ? "YES" : "NO") << "\n";
    }
    return 0;
}
