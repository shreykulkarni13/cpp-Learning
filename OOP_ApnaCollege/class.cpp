#include <iostream>
using namespace std;

class Teacher{
    private:
        double salary;
    
    public:
        string name, dept, subject;


    Teacher(string name, string dept, string subject, double salary){
        this-> name = name;
        dept = dept;
        subject = subject;
        salary = salary;
    }

    void getInfo(){
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;

    }
};

int main(){
    Teacher t1("Shrey", "IT", "Coding", 20000);


    t1.getInfo();

    return 0;
}