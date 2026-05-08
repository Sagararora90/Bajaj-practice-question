#include <iostream>
#include <vector>

int main() {
    int n, k;
    if (!(std::cin >> n >> k)) return 0;
    std::vector<int> arr(n);
    for (int i = 0; i < n; i++) {
        std::cin >> arr[i];
    }

    int cnt = 0;
    int threshold = arr[k - 1];
    for (int i = 0; i < n; i++) {
        if (arr[i] >= threshold && arr[i] > 0) {
            cnt++;
        }
    }
    std::cout << cnt << std::endl;
    return 0;
}
