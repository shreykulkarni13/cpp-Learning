//1. Create a class “Programmer” for storing information of few programmers working at
//Microsoft.


#include <Iostream>
using namespace std;

class Programmer {
public:
    string name, city, gender;
    int age;

    void getInfo(){
        cout << "Enter name: ";
        getline(cin, name);

        cout << "Enter city: ";
        cin >> city;

        cout << "Enter gender: ";
        cin >> gender;

        cout << "Enter age: ";
        cin >> age;
    }

    Programmer(){

    }

    Programmer (string name, string city, string gender, int age){
        this -> name = name;
        this -> city = city;
        this -> gender = gender;
        this -> age = age;
    }

    void Display(){
        cout << "name: " << name <<endl;
        cout << "city: " << city <<endl;
        cout << "gender: " << gender <<endl;
        cout << "age: " << age <<endl;

    }
};

int main(){
    Programmer p1("shrey", "pune", "male", 19);
    p1.Display();

    Programmer p2(p1);
    p2.Display();

    Programmer p3;
    p3.getInfo();
    p3.Display();

    

    return 0;

}