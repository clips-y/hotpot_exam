#include <iostream>
#include <string>
class Robot {
private:
    std::string name;
public:
    Robot(std::string robot_name = "") : name(robot_name) {}
    void set_name(std::string new_name) {
        name = new_name;
    }
    std::string get_name() const {
        return name;
    }
    void say_hello() {
        std::cout << "Hello, I am " << name << ", I am ready for battle!" << std::endl;
    }
};

int main() {
    Robot my_robot;
    my_robot.set_name("Hotpot gogogo");
    my_robot.say_hello();
    return 0;
}