#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

int main() {
    std::string s;
    if (!(std::cin >> s)) return 0;
    
    int cnt_1 = 0, cnt_2 = 0, cnt_3 = 0;
    for (char c : s) {
        if (c == '1') cnt_1++;
        else if (c == '2') cnt_2++;
        else if (c == '3') cnt_3++;
    }
    
    std::string result = "";
    while (cnt_1--) result += "1+";
    while (cnt_2--) result += "2+";
    while (cnt_3--) result += "3+";
    
    if (!result.empty()) {
        result.pop_back(); // Remove last '+'
    }
    
    std::cout << result << std::endl;
    return 0;
}
