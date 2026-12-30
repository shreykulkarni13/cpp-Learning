// 2. Write a class “Calculator” capable of finding square, cube and square root of a number

#include <iostream>
#include <cmath>
using namespace std;

class Calculator {
public:
    double num;

    Calculator(){

    }
    Calculator(double num){
        this -> num = num;
    }

    void getSqr(){
        cout << "Square of " << num << " is: " << num*num << endl;
    }

    void getCube(){
        cout << "Cube of " << num << " is: " << num*num*num << endl;
    }

    void getSqrt(){
        cout << "Square root of " << num << " is: " << sqrt(num) << endl;
    }
};

int main(){
    Calculator c1(4);
    c1.getCube();
    c1.getSqr();
    c1.getSqrt();

    return 0;
}