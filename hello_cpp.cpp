#include <iostream>
#include <string>
void say_hello(std::string name) {
    std::cout << "Hello, I am " << name << ", I am ready for battle!" << std::endl;
}
int main() {
    std::string name = "Hotpot gogogo";
    say_hello(name);
    return 0;
}