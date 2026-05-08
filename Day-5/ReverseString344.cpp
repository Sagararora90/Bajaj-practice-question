#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

class Solution {
public:
    void reverseString(std::vector<char>& s) {
        int l = 0, r = s.size() - 1;
        while (l < r) {
            std::swap(s[l], s[r]);
            l++;
            r--;
        }
    }
};

int main() {
    std::string input;
    Solution sol;

    std::cout << "Enter a string: ";
    std::getline(std::cin, input);

    std::vector<char> arr(input.begin(), input.end());

    sol.reverseString(arr);

    std::cout << "Reversed string: ";
    for (char c : arr) {
        std::cout << c;
    }
    std::cout << std::endl;

    return 0;
}
