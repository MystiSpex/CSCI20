#include <iostream>

using std::cout;
using std::endl;

/*
    goal: Build pet category
    define pet class
    
    Rules:
    -public rules are seen by all
    -private rules are seen by family (itself and children)
*/

// assuming medium-sized dog
class Pet {
    public:
// ability to narrow, and definition of comparison
// constructor to build the darn thing
// also have an empty constructor so that if all else fails, we can still create a pet object
        Pet();
        Pet(int l, int b, int w, char c);
        int accident(int severity);
    private:
// those variables, holding comparable information
        int leg_length;
        int body_length;
        int weight;
        char color;
};

Pet::Pet(){
    leg_length = 0;
    body_length = 0;
    weight = 1000;
    color = 'y';
}

Pet::Pet(int l, int b, int w, char c){
    leg_length = l;
    body_length = b;
    weight = w;
    color = c;
}

int Pet::accident(int severity){
    if(severity == 1){
        leg_length = 0;
        body_length = 0;
        weight = 0;
        color = '-';
    }else if(severity == 2){
        return 0;
    }else if(severity == 3){
        return 0;
    }else{
        return 0;
    }
}

int main(){
    Pet Pet;
    Pet Pet(50,20,1000000,'b');
    return 0;
}