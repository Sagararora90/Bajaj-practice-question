#include <iostream>
#include <vector>
#include <string>

std::vector<int> computeLPS(std::string pattern) {
    int n = pattern.length();
    std::vector<int> lps(n, 0);

    int len = 0;
    int i = 1;

    while (i < n) {
        if (pattern[i] == pattern[len]) {
            len++;
            lps[i] = len;
            i++;
        } else {
            if (len != 0) {
                len = lps[len - 1];
            } else {
                lps[i] = 0;
                i++;
            }
        }
    }

    return lps;
}

int main() {
    std::string s1 = "ababaca";
    std::vector<int> lps = computeLPS(s1);

    for (int i = 0; i < lps.size(); i++) {
        std::cout << lps[i] << " ";
    }
    std::cout << std::endl;

    return 0;
}
