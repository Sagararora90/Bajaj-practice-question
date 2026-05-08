#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> arr = {2, 4, 6, -5, 8, 9, 10};
    if (arr.empty()) return 0;

    int currentSum = arr[0];
    int maxSum = arr[0];

    for (size_t i = 1; i < arr.size(); i++) {
        currentSum = std::max(arr[i], currentSum + arr[i]);
        maxSum = std::max(maxSum, currentSum);
    }

    std::cout << "maximum Subarray sum is " << maxSum << std::endl;
    return 0;
}
