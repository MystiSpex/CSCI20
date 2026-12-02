#include <iostream>

using std::cout;
using std::endl;

class Dog {
    public:
        Dog();
        Dog(int l, char c, int d);
    private:
        int legth; // in centimeters
        char fur_color;
        int danger; // 1-10 scale
}

class Poodle : public Dog {
    public:
        Poodle();
        Poodle(int l, char c, int d, int s);
    private:
        int swim_speed; // meters per second
}