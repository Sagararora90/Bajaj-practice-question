#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
    bool isAnagram(std::string s, std::string t) {
        if (s.length() != t.length()) return false;

        std::vector<int> freq(26, 0);

        for (char c : s) {
            freq[c - 'a']++;
        }

        for (char c : t) {
            freq[c - 'a']--;
        }

        for (int x : freq) {
            if (x != 0) return false;
        }

        return true;
    }
};

int main() {
    std::string s, t;
    Solution sol;

    std::cout << "Enter first string: ";
    std::getline(std::cin, s);

    std::cout << "Enter second string: ";
    std::getline(std::cin, t);

    bool result = sol.isAnagram(s, t);

    std::cout << "Result: " << (result ? "true" : "false") << std::endl;

    return 0;
}
