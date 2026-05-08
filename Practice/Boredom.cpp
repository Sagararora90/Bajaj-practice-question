#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    std::vector<long long> freq(100001, 0);
    int maxEle = 0;
    for (int i = 0; i < n; i++) {
        int num;
        std::cin >> num;
        freq[num]++;
        maxEle = std::max(maxEle, num);
    }

    if (maxEle == 0) {
        std::cout << 0 << std::endl;
        return 0;
    }

    std::vector<long long> dp(maxEle + 1, 0);
    dp[1] = freq[1] * 1;
    for (int i = 2; i <= maxEle; i++) {
        long long take = freq[i] * i + dp[i - 2];
        long long notTake = dp[i - 1];
        dp[i] = std::max(take, notTake);
    }
    std::cout << dp[maxEle] << std::endl;
    return 0;
}
