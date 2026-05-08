#include <vector>
#include <algorithm>

class HouseRobber {
public:
    int rob(std::vector<int>& nums) {
        int prev1 = 0, prev2 = 0;

        for (int n : nums) {
            int temp = std::max(prev1, prev2 + n);
            prev2 = prev1;
            prev1 = temp;
        }

        return prev1;
    }
};
