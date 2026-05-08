#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {1, 2, 3, 4, 6};
    int target = 6;
    int left = 0;
    int right = arr.size() - 1;
    bool found = false;
    
    while (left < right) {
        int sum = arr[left] + arr[right];
        if (sum == target) {
            found = true;
            break;
        } else if (sum < target) {
            left++;
        } else {
            right--;
        }
    }
    
    std::cout << (found ? "true" : "false") << std::endl;
    return 0;
}
