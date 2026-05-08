#include <iostream>
#include <string>
#include <cctype>

class Solution {
public:
    bool isPalindrome(std::string s) {
        int l = 0;
        int r = s.length() - 1;

        while (l < r) {
            while (l < r && !std::isalnum(static_cast<unsigned char>(s[l]))) {
                l++;
            }

            while (l < r && !std::isalnum(static_cast<unsigned char>(s[r]))) {
                r--;
            }

            if (std::tolower(static_cast<unsigned char>(s[l])) !=
                std::tolower(static_cast<unsigned char>(s[r]))) {
                return false;
            }

            l++;
            r--;
        }

        return true;
    }
};

int main() {
    std::string input;
    Solution sol;

    std::cout << "Enter string: ";
    std::getline(std::cin, input);

    bool result = sol.isPalindrome(input);

    std::cout << "Result: " << (result ? "true" : "false") << std::endl;

    return 0;
}
