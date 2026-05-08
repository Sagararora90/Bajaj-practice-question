#include <iostream>
#include <string>
#include <unordered_map>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    std::string str;
    std::cin >> str;

    std::unordered_map<std::string, int> mp;
    std::string ans = "";
    int maxi = 0;

    for (int i = 0; i < n - 1; i++) {
        std::string gram = str.substr(i, 2);
        mp[gram]++;
        if (mp[gram] > maxi) {
            maxi = mp[gram];
            ans = gram;
        }
    }
    std::cout << ans << std::endl;
    return 0;
}
