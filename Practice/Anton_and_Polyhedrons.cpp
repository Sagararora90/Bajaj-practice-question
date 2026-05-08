#include <iostream>
#include <string>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    long long sum = 0;
    for (int i = 0; i < n; i++) {
        std::string val;
        std::cin >> val;
        if (val == "Tetrahedron") sum += 4;
        else if (val == "Cube") sum += 6;
        else if (val == "Octahedron") sum += 8;
        else if (val == "Dodecahedron") sum += 12;
        else if (val == "Icosahedron") sum += 20;
    }
    std::cout << sum << std::endl;
    return 0;
}
