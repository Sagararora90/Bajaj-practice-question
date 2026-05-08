#include <iostream>
#include <vector>

int main() {
    std::vector<int> arr = {2, 4, 6, 8, 10, 12, 14, 16};
    int target = 12;
    int low = 0, high = arr.size() - 1;
    bool found = false;

    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] == target) {
            std::cout << "Element found at index: " << mid << std::endl;
            found = true;
            break;
        } else if (arr[mid] < target) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }

    if (!found) {
        std::cout << "Element not found in the array." << std::endl;
    }
    
    return 0;
}
