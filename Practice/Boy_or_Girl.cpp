#include <iostream>
#include <string>
#include <unordered_set>

int main() {
    std::string str;
    if (!(std::cin >> str)) return 0;
    std::unordered_set<char> st;
    for (char c : str) {
        st.insert(c);
    }
    if (st.size() % 2 != 0) {
        std::cout << "IGNORE HIM!" << std::endl;
    } else {
        std::cout << "CHAT WITH HER!" << std::endl;
    }
    return 0;
}
