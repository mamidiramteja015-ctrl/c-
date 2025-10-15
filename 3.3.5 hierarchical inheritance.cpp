//hierarchical inheritance
#include <iostream>
using namespace std;

class Animal {
public:
    void eat() {
        cout << "This animal eats food.\n";
    }
};

// Child class 1
class Dog : public Animal {
public:
    void bark() {
        cout << "The dog barks.\n";
    }
};

// Child class 2
class Cat : public Animal {
public:
    void meow() {
        cout << "The cat meows.\n";
    }
};

int main() {
    Dog d;
    d.eat();   
    d.bark();  

    Cat c;
    c.eat();  
    c.meow();  

    return 0;
}
