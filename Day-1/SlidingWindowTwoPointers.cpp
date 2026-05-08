#include <iostream>
#include <string>
#include <unordered_map>
#include <algorithm>

int main() {
    std::string s = "aabac";
    int k = 2;

    int left = 0;
    int max_len = 0;
    std::unordered_map<char, int> map;

    for (int right = 0; right < s.length(); right++) {
        char ch = s[right];
        map[ch]++;

        while (map.size() > k) {
            char leftChar = s[left];
            map[leftChar]--;

            if (map[leftChar] == 0) {
                map.erase(leftChar);
            }
            left++;
        }

        if (map.size() == k) {
            max_len = std::max(max_len, right - left + 1);
        }
    }

    std::cout << max_len << std::endl;
    return 0;
}
