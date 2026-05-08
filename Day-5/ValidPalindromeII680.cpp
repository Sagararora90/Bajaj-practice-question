#include <iostream>
#include <string>

bool isPalindrome(const std::string& s, int l, int r) {
    while (l < r) {
        if (s[l] != s[r]) return false;
        l++;
        r--;
    }
    return true;
}

bool validPalindrome(std::string s) {
    int l = 0, r = s.length() - 1;

    while (l < r) {
        if (s[l] != s[r]) {
            return isPalindrome(s, l + 1, r) ||
                   isPalindrome(s, l, r - 1);
        }
        l++;
        r--;
    }

    return true;
}

int main() {
    std::string input;

    std::cout << "Enter string: ";
    std::getline(std::cin, input);

    bool result = validPalindrome(input);

    std::cout << "Result: " << (result ? "true" : "false") << std::endl;

    return 0;
}
