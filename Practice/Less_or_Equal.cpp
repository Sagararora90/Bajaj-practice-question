#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n, k;
    if (!(std::cin >> n >> k)) return 0;
    std::vector<long long> arr(n);
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }
    std::sort(arr.begin(), arr.end());

    if (k == 0) {
        if (arr[0] == 1) std::cout << -1 << std::endl;
        else std::cout << arr[0] - 1 << std::endl;
        return 0;
    }

    long long x = arr[k - 1];
    if (k < n && arr[k] == x) {
        std::cout << -1 << std::endl;
    } else {
        std::cout << x << std::endl;
    }
    return 0;
}
