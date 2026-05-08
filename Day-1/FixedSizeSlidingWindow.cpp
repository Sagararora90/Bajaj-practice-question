#include <iostream>
#include <vector>
#include <algorithm>
#include <iomanip>

int main() {
    std::vector<int> arr = {1, 12, -5, -6, 50, 3};
    int k = 4;

    if (arr.size() < k) return 0;

    int windowSum = 0;
    for (int i = 0; i < k; i++) {
        windowSum += arr[i];
    }
    
    int maxSum = windowSum;

    for (int i = k; i < arr.size(); i++) {
        windowSum += arr[i] - arr[i - k];
        maxSum = std::max(maxSum, windowSum);
    }
    
    double avg = static_cast<double>(maxSum) / k;
    std::cout << std::fixed << std::setprecision(1) << avg << std::endl;
    
    return 0;
}
