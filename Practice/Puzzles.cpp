#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>

int main() {
    int n, m;
    if (!(std::cin >> n >> m)) return 0;
    std::vector<int> arr(m);
    for (int i = 0; i < m; i++) {
        std::cin >> arr[i];
    }

    std::sort(arr.begin(), arr.end());

    int i = 0, j = 0, mini = INT_MAX;
    while (j < m) {
        if (j - i + 1 == n) {
            mini = std::min(mini, arr[j] - arr[i]);
            i++;
        }
        j++;
    }
    std::cout << mini << std::endl;
    return 0;
}
