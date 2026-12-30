#include <iostream>
using namespace std;

class Student {
public:
    string name;
    double* cgpaPtr;

    //The below contsructor is a Parameterized Constructor:
    Student(string name, double cgpa){
        this -> name = name;
        cgpaPtr = new double;
        *cgpaPtr = cgpa;
    }

    //Now the below one is a Copy Constructor:
    Student(Student &obj){
        this -> name = obj.name;
        cgpaPtr = new double;
        *cgpaPtr = *obj.cgpaPtr;
    }    

    ~Student(){
        cout << "I am destructor!!" << endl;
        delete cgpaPtr;
    }

    void getInfo(){
        cout << "Name: " << name << endl;
        cout << "cgpa: " << *cgpaPtr << endl;
    }
};

int main(){
    Student s1("Shrey", 9.2);
    Student s2(s1);

    s1.getInfo();
    s2.getInfo();

    *(s2.cgpaPtr) = 8.9;
    s2.name = "Shraddha";

    s2.getInfo();

    return 0;
}