#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int t;
    if (!(std::cin >> t)) return 0;
    while (t--) {
        int n;
        std::cin >> n;
        std::vector<int> arr(n);
        for (int i = 0; i < n; i++) {
            std::cin >> arr[i];
        }
        std::sort(arr.begin(), arr.end());
        
        int cnt = 1;
        int ans = -1;
        for (int i = 1; i < n; i++) {
            if (arr[i] == arr[i - 1]) {
                cnt++;
            } else {
                cnt = 1;
            }
            
            if (cnt >= 3) {
                ans = arr[i];
            }
        }
        
        if (n < 3) {
            std::cout << -1 << std::endl;
        } else {
            std::cout << ans << std::endl;
        }
    }
    return 0;
}
