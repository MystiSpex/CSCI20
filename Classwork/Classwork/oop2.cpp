#include "oop2.hpp"

Dog::Dog(){
    legth = 0;
    fur_color = ' ';
    danger = 0;
} // dead dog

Dog::Dog(int l, char c, int d){
    legth = l;
    fur_color = c;
    danger = d;
} // not dead dog

Poodle::Poodle(){
    swim_speed = 0;
} // dead poodle

Poodle::Poodle(int l, char c, int d, int s){
    legth = l;
    fur_color = c;
    danger = d;
    swim_speed = s;
} // not dead poodle

int main(){
    Dog random_dog(50, 'B', 5);
    Poodle random_poodle(40, 'W', 3, 10);
    Poodle dead_poodle();

    return 0;
}