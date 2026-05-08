#include <iostream>
#include <vector>
#include <string>
#include <cmath>

int main() {
    int t;
    if (!(std::cin >> t)) return 0;
    while (t--) {
        std::string n;
        std::cin >> n;
        std::vector<int> ans;
        for (int i = 0; i < n.length(); i++) {
            if (n[n.length() - i - 1] != '0') {
                int digit = n[n.length() - i - 1] - '0';
                ans.push_back(digit * std::pow(10, i));
            }
        }
        std::cout << ans.size() << "\n";
        for (int i = 0; i < ans.size(); i++) {
            std::cout << ans[i] << (i == ans.size() - 1 ? "" : " ");
        }
        std::cout << "\n";
    }
    return 0;
}
