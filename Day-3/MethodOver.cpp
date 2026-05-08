#include <iostream>
#include <string>

class Student {
public:
    void info(std::string name, int rollNo) {
        std::cout << "Name: " << name << std::endl;
        std::cout << "Roll No: " << rollNo << std::endl;
    }

    void info(std::string name, int rollNo, std::string address) {
        std::cout << "Name: " << name << std::endl;
        std::cout << "Roll No: " << rollNo << std::endl;
        std::cout << "Address: " << address << std::endl;
    }
};

int main() {
    Student s;
    s.info("Nandini", 101);
    s.info("Nandini", 101, "123 Main St");
    return 0;
}
