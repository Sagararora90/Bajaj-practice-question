#include <iostream>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    int total_cnt = 0;
    for (int i = 0; i < n; i++) {
        int cnt_1 = 0;
        for (int j = 0; j < 3; j++) {
            int val;
            std::cin >> val;
            if (val == 1) cnt_1++;
        }
        if (cnt_1 >= 2) total_cnt++;
    }
    std::cout << total_cnt << std::endl;
    return 0;
}
