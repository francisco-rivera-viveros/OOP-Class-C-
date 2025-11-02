// Source: https://usaco.guide/general/io


#include <iostream>


class myClass{
        public:
        int myNum;
        std::string myString;
};


class MyClass{
    public:
    void myMethod(){
        std::cout << "Hello World";
    }
};

class book{
    public:
    std::string title;
    std::string author;
    int year;
};

int main() {
	
    myClass myObj;
    myObj.myNum = 3;
    myObj.myString ="Some random text out there";

    //std::cout << myObj.myNum << " " <<  myObj.myString << std::endl;

    book libro1;

    libro1.author = "Charles Newton";
    libro1.title = "Movie La Ballena";
    libro1.year = 1981;

    book libro2;

    libro2.author = "Walter Issacson";
    libro2.title = "Steve Jobs Biography";
    libro2.year = 2012;

    libro2.author;
    libro2.title;
    libro2.year;

    std::getline(std::cin, libro2.author);
    std::getline(std::cin, libro2.title);
    std::cin >> libro2.year;

    std::cout << "El primer libro es " << libro2.title << " y su autor es " << libro2.author << " y salio en el año " << libro2.year << std::endl;

    MyClass method;
    method.myMethod();
    return 0;
    

}
