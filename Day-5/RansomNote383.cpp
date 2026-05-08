#include <iostream>
#include <string>
#include <vector>

class Solution {
public:
    bool canConstruct(std::string ransomNote, std::string magazine) {
        std::vector<int> freq(26, 0);

        for (char c : magazine) {
            freq[c - 'a']++;
        }

        for (char c : ransomNote) {
            if (freq[c - 'a'] == 0) return false;
            freq[c - 'a']--;
        }

        return true;
    }
};

int main() {
    std::string ransomNote, magazine;
    Solution sol;

    std::cout << "Enter ransom note string: ";
    std::getline(std::cin, ransomNote);

    std::cout << "Enter magazine string: ";
    std::getline(std::cin, magazine);

    bool result = sol.canConstruct(ransomNote, magazine);

    std::cout << "Result: " << (result ? "true" : "false") << std::endl;

    return 0;
}
