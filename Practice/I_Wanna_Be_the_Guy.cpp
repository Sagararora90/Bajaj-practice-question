#include <iostream>
#include <vector>

int main() {
    int n;
    if (!(std::cin >> n)) return 0;
    std::vector<bool> visited(n + 1, false);

    int p;
    std::cin >> p;
    for (int i = 0; i < p; i++) {
        int level;
        std::cin >> level;
        visited[level] = true;
    }

    int q;
    std::cin >> q;
    for (int i = 0; i < q; i++) {
        int level;
        std::cin >> level;
        visited[level] = true;
    }

    for (int i = 1; i <= n; i++) {
        if (!visited[i]) {
            std::cout << "Oh, my keyboard!" << std::endl;
            return 0;
        }
    }
    std::cout << "I become the guy." << std::endl;
    return 0;
}
