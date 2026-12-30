#include <iostream>
using namespace std;

class Person {
public:
    string name;
    int age;

    Person(string name, int age){
        this -> name = name;
        this -> age = age;
    }
};

class Student : public Person{
public:
    int rollno;
    Student(string name, int age, int rollno) : Person(name, age){
        this -> rollno = rollno;
    } 
};

class Gradstudent : public Student{
public:
    string Research;
    Gradstudent(string name, int age, int rollno, string Research) : Student(name, age, rollno){
        this -> Research = Research;
    }

    void getInfo(){
        cout << "name: " << name << endl;
        cout << "age: " << age << endl;
        cout << "Roll NO: " << rollno << endl;
        cout << "Research: " << Research << endl;
    }
};

int main() {
    Gradstudent g1("Shrey", 19, 13, "Quantom Physics");
    g1.getInfo();


    return 0;
}