#include <vector>
#include <unordered_set>

class ContainsDuplicate {
public:
    bool containsDuplicate(std::vector<int>& nums) {
        std::unordered_set<int> set;

        for (int n : nums) {
            if (set.find(n) != set.end())
                return true;
            set.insert(n);
        }

        return false;
    }
};
