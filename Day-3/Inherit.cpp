#include <iostream>

class Parent {
public:
    void details() {
        std::cout << "This is DSA class" << std::endl;
    }
    void dsa() {
        std::cout << "We are learning DSA" << std::endl;
    }
};

class Child : public Parent {
public:
    void impl() {
        std::cout << "we are implementing dsa using C++" << std::endl;
    }
};

int main() {
    Child c;
    c.details();
    c.dsa();
    c.impl();
    return 0;
}
