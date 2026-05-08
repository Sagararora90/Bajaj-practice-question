#include <string>
#include <unordered_set>
#include <algorithm>

class LongestSubstringWithoutRepeating {
public:
    int lengthOfLongestSubstring(std::string s) {
        std::unordered_set<char> set;
        int l = 0, ans = 0;

        for (int r = 0; r < s.length(); r++) {
            while (set.find(s[r]) != set.end()) {
                set.erase(s[l++]);
            }
            set.insert(s[r]);
            ans = std::max(ans, r - l + 1);
        }

        return ans;
    }
};
