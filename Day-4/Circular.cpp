#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> arr = {8, -1, 3, 4};
    if (arr.empty()) return 0;

    int totalSum = 0;
    int maxSum = arr[0], currentMax = arr[0];
    int minSum = arr[0], currentMin = arr[0];

    for (int i = 0; i < arr.size(); i++) {
        totalSum += arr[i];
        if (i > 0) {
            currentMax = std::max(arr[i], currentMax + arr[i]);
            maxSum = std::max(maxSum, currentMax);
            currentMin = std::min(arr[i], currentMin + arr[i]);
            minSum = std::min(minSum, currentMin);
        }
    }

    int circularSum = totalSum - minSum;
    // Handle the case where all elements are negative
    if (maxSum < 0) {
        std::cout << "Maximum circular subarray sum is " << maxSum << std::endl;
    } else {
        std::cout << "Maximum circular subarray sum is " << std::max(maxSum, circularSum) << std::endl;
    }
    
    return 0;
}
