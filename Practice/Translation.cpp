#include <iostream>
#include <string>
#include <algorithm>

bool check(const std::string& t, const std::string& s) {
    if (t.length() != s.length()) return false;
    int i = 0, j = s.length() - 1;
    while (i < t.length() && j >= 0) {
        if (t[i] != s[j]) return false;
        i++;
        j--;
    }
    return true;
}

int main() {
    std::string t, s;
    if (!(std::cin >> t >> s)) return 0;

    if (check(t, s)) {
        std::cout << "YES" << std::endl;
    } else {
        std::cout << "NO" << std::endl;
    }
    return 0;
}
