#include <vector>
#include <algorithm>

class MaximumSubarray {
public:
    int maxSubArray(std::vector<int>& nums) {
        if (nums.empty()) return 0;
        int cur = 0, max_sum = nums[0];

        for (int n : nums) {
            cur = std::max(n, cur + n);
            max_sum = std::max(max_sum, cur);
        }

        return max_sum;
    }
};
