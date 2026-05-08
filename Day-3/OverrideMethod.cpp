#include <iostream>

class Parent {
public:
    virtual void details() {
        std::cout << "This is DSA class" << std::endl;
    }
};

class Child : public Parent {
public:
    void details() override {
        std::cout << "This is child class" << std::endl;
    }
};

int main() {
    Child c;
    c.details();
    return 0;
}
