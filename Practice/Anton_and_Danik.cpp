#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    std::string str;
    std::cin >> str;
    int cnt = 0;
    for (char c : str) {
        if (c == 'A') cnt++;
        else cnt--;
    }
    if (cnt > 0) std::cout << "Anton" << std::endl;
    else if (cnt < 0) std::cout << "Danik" << std::endl;
    else std::cout << "Friendship" << std::endl;
    return 0;
}
