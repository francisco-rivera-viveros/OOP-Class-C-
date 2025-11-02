#include <iostream>

class myClass{
    public:
    void myMethod(){
        std::cout << "Hello World!";
    }
    int num(){
        return 3;
    }
};

class Dog{
    public:
    void bark(){
        std::cout << "Woof!" << std::endl;
    }
    void eat(){
        std::cout << "I ate the snack!" << std::endl;
    }
    void request_food(){
        std::cout << "Hey I ate my snack give me more 😅" << std::endl;
    }
    int num (){
        return 3;
    }
};

int main() {
    Dog dalmata;
    dalmata.bark();
    dalmata.eat();
    dalmata.request_food();
    dalmata.num();
}
