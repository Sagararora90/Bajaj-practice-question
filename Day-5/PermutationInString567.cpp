#include <iostream>
#include <string>
#include <vector>

bool isZero(const std::vector<int>& freq) {
    for (int x : freq) {
        if (x != 0) return false;
    }
    return true;
}

bool checkInclusion(std::string s1, std::string s2) {
    if (s1.length() > s2.length()) return false;

    std::vector<int> freq(26, 0);

    for (char c : s1) {
        freq[c - 'a']++;
    }

    int left = 0;
    for (int right = 0; right < s2.length(); right++) {
        freq[s2[right] - 'a']--;

        if (right - left + 1 > s1.length()) {
            freq[s2[left] - 'a']++;
            left++;
        }

        if (isZero(freq)) return true;
    }

    return false;
}

int main() {
    std::string s1, s2;

    std::cout << "Enter s1: ";
    std::getline(std::cin, s1);

    std::cout << "Enter s2: ";
    std::getline(std::cin, s2);

    bool result = checkInclusion(s1, s2);

    std::cout << "Result: " << (result ? "true" : "false") << std::endl;

    return 0;
}
