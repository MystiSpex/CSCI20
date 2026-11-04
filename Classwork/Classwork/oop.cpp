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

Lizard::Lizard(){
    tail_length = 0;
    color = ' ';
}

Lizard::Lizard(int t, char c, Pet p){
    tail_length = t;
    color = c;
    pet = p;
}

BeardedDragon::BeardedDragon(){
    beard_length = 0;
    pouch_size = 0;
}

BeardedDragon::BeardedDragon(int b, int p, Lizard l){
    beard_length = b;
    pouch_size = p;
    lizard = l;
}

gecko::Gecko(){
    toe_length = 0;
    color = ' ';
}

Gecko::Gecko(int t, char c, Lizard l){
    toe_length = t;
    color = c;
    lizard = l;
}

chameleon::Chameleon(){
    tongue_length = 0;
    color = ' ';
}

Chameleon::Chameleon(int t, char c, Lizard l){
    tongue_length = t;
    color = c;
    lizard = l;
}

int Pet::accident(int severity){
    return 0;
}

int main(){
    
    Pet pet1(500, "Beardo", 2);
    Lizard myLizard(10, 'G', pet1);
    Gecko myGecko(5, 'B', myLizard);

    cout << "My pet's name is: " << myGecko.lizard.pet.name << endl;

    return 0;
}