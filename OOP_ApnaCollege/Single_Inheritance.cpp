#include <iostream>
using namespace std;

class Person {
private:
    string name;
    int age;

public:
    Person (string name, int age){
        this -> name = name;
        this -> age = age;
    }
};

class Student : public Person {
private:
    int rollno;

public:
    Student (string name, int age, int rollno) : Person(name, age){
        this -> rollno = rollno;
    }

    void Display(){
        cout << name 
    }
};


int main() {
    Student s("Shrey", 19, 13);
    

    return 0;
}