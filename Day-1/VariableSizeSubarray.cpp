#include <iostream>
#include <vector>
#include <algorithm>

int main() {
    std::vector<int> arr = {2, 1, 5, 1, 3};
    int k = 7;
    int left = 0;
    int sum = 0;
    int maxLength = 0;

    for (int right = 0; right < arr.size(); right++) {
        sum += arr[right];
        while (sum > k) {
            sum -= arr[left];
            left++;
        }
        maxLength = std::max(maxLength, right - left + 1);
    }

    std::cout << "Maximum length of subarray with sum at least " << k << " is: " << maxLength << std::endl;
    return 0;
}
