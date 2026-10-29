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
        int size; // grams
        char name[10]; // name = 10 characters
        int food; // kg food per week
/*
    boundaries:
    - >2,147,483,647 grams
    - Names longer than 10 characters
*/     
};