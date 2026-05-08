#include <vector>
#include <unordered_map>
#include <queue>

class TopKFrequentElements {
public:
    std::vector<int> topKFrequent(std::vector<int>& nums, int k) {
        std::unordered_map<int, int> map;
        for (int n : nums) {
            map[n]++;
        }

        auto cmp = [&](int a, int b) { return map[a] > map[b]; };
        std::priority_queue<int, std::vector<int>, decltype(cmp)> pq(cmp);

        for (auto const& [val, count] : map) {
            pq.push(val);
            if (pq.size() > k) {
                pq.pop();
            }
        }

        std::vector<int> ans(k);
        for (int i = k - 1; i >= 0; i--) {
            ans[i] = pq.top();
            pq.pop();
        }

        return ans;
    }
};
