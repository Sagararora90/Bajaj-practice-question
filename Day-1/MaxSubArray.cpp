#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> arr = {2, 1, 5, 1, 3, 2};
    int k = 3;
    
    if (arr.size() < k) return 0;
    
    int windowSum = 0;
    for (int i = 0; i < k; i++) {
        windowSum += arr[i];
    }
    
    int maxSum = windowSum;
    for (int right = k; right < arr.size(); right++) {
        windowSum += arr[right];
        windowSum -= arr[right - k];
        maxSum = std::max(maxSum, windowSum);
    }
    
    std::cout << "maximum Sum =" << maxSum << std::endl;
    return 0;
}
