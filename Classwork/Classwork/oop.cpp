#include "oop.hpp"

Pet::Pet(){
    size = 0;
    name = "";
}

Pet::Pet(int s, char n[10], int f){
    size = s;
    name = n;
    food = f;
}

int Pet::accident(int severity){
    return 0;
}

int main(){
    
    Pet Pet(100, , );

    return 0;
}